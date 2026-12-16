#!/usr/bin/env python3
"""Join T3 parameter observations with T2 census evidence from the same ELF."""

import argparse
from collections import Counter, defaultdict
import json
from pathlib import Path
import re
import sys


def fingerprint(value):
    if not isinstance(value, str) or not re.fullmatch(r'[0-9a-fA-F]{64}', value):
        raise ValueError('expected a 64-digit executable_sha256')
    return value.lower()


def address(value):
    if not isinstance(value, str) or not re.fullmatch(r'(?:0[xX])?[0-9a-fA-F]{1,8}', value):
        raise ValueError(f'invalid EE address: {value!r}')
    return f'0x{int(value, 16):08x}'


def census_register(storage, language):
    if not storage or language != 'r5900:LE:32:default':
        return None
    # The census tracks the argument GPR, not the high halves of its storage.
    match = re.fullmatch(r'\$?(a[0-3]|t[0-3])(?:_lo|_qw)?', storage.lower())
    return match[1] if match else None


def read_census(path):
    names = {}
    slots = defaultdict(dict)
    digest = None
    with path.open(encoding='utf-8-sig') as source:
        for number, line in enumerate(source, 1):
            parts = line.split()
            if not parts:
                continue
            kind, *values = parts
            try:
                if parts[:2] == ['#', 'executable_sha256']:
                    if len(parts) != 3 or digest is not None:
                        raise ValueError('expected one executable_sha256 header')
                    digest = fingerprint(parts[2])
                elif kind == 'F':
                    entry = address(values[0])
                    if entry in names:
                        raise ValueError(f'duplicate function address {entry}')
                    names[entry] = values[1]
                elif kind in ('A', 'D'):
                    entry, register, offset, *access = values
                    slot = slots[address(entry)].setdefault(register, {'accesses': []})
                    record = {'offset': int(offset)}
                    if kind == 'D':
                        record['pointee_offset'] = int(access.pop(0))
                    width, value_kind, mode, count = access
                    record.update(width=int(width), kind=value_kind, mode=mode, count=int(count))
                    slot['accesses'].append(record)
                elif kind == 'K':
                    class_id = int(values[0])
                    for node in values[3:]:
                        if not node.startswith('P:'):
                            continue
                        _, entry, register = node.split(':')
                        slot = slots[address(entry)].setdefault(register, {'accesses': []})
                        if slot.setdefault('class_id', class_id) != class_id:
                            raise ValueError(f'conflicting classes for {node}')
            except (IndexError, ValueError) as exc:
                raise ValueError(f'{path}:{number}: {exc}') from None
    if digest is None:
        raise ValueError('census is missing its executable_sha256 header')
    return digest, names, slots


def build_report(inventory, census):
    digest, names, slots = census
    if inventory['schema_version'] != 1:
        raise ValueError('expected T3 schema_version 1')
    if fingerprint(inventory.get('executable_sha256')) != digest:
        raise ValueError('T3 and census executable_sha256 values differ')

    coverage = dict.fromkeys((
        'shared_functions', 't3_only_functions', 'census_only_functions',
        't3_functions_not_ok', 'joined_parameters', 'joined_parameters_with_accesses',
        'joined_access_records', 'parameters_without_register',
        'parameters_with_unsupported_register', 'parameters_with_ambiguous_register',
        'parameters_without_census_slot', 'unjoined_slots_in_shared_functions',
    ), 0)
    entries = set()
    referenced_paths = set()
    functions = []
    for function in inventory['functions']:
        entry = address(function['address'])
        if entry in entries:
            raise ValueError(f'duplicate T3 function address {entry}')
        entries.add(entry)
        in_census = entry in names
        coverage['shared_functions' if in_census else 't3_only_functions'] += 1
        remaining = slots.get(entry, {}).copy() if in_census else {}
        parameters = []
        if function['status'] == 'ok':
            parameters = [(parameter or {}).copy() for parameter in function['parameters']]
            registers = [census_register(p.get('storage_register'), inventory['language']) for p in parameters]
            register_counts = Counter(registers)
            for observation, register in zip(parameters, registers):
                if not observation.get('storage_register'):
                    coverage['parameters_without_register'] += 1
                elif register is None:
                    coverage['parameters_with_unsupported_register'] += 1
                elif register_counts[register] > 1:
                    coverage['parameters_with_ambiguous_register'] += 1
                else:
                    slot = remaining.pop(register, None)
                    if slot is None:
                        coverage['parameters_without_census_slot'] += 1
                    else:
                        coverage['joined_parameters'] += 1
                        if slot['accesses']:
                            coverage['joined_parameters_with_accesses'] += 1
                            coverage['joined_access_records'] += len(slot['accesses'])
                        observation['census_register'] = register
                        observation['census'] = slot
                        path = (observation.get('type') or {}).get('pointee_path')
                        if path:
                            referenced_paths.add(path)
        else:
            coverage['t3_functions_not_ok'] += 1
        coverage['unjoined_slots_in_shared_functions'] += len(remaining)
        comparison = {
            'address': entry,
            'name': function['name'],
            'status': function['status'],
            'census_name': names.get(entry),
            'parameters': parameters,
            'census_only_registers': remaining,
        }
        if 'message' in function:
            comparison['message'] = function['message']
        functions.append(comparison)
    coverage['census_only_functions'] = len(names.keys() - entries)
    structures = sorted(
        (structure for structure in inventory['structures'] if structure['path'] in referenced_paths),
        key=lambda structure: structure['path'],
    )
    return {
        'schema_version': 1,
        'executable_sha256': digest,
        'language': inventory['language'],
        'coverage': coverage,
        'functions': sorted(functions, key=lambda function: function['address']),
        'structures': structures,
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('inventory', type=Path, help='type inventory exported by ExportTypes.java')
    parser.add_argument('census', type=Path, help='TSV generated by z2_census.py on the same ELF')
    args = parser.parse_args()
    try:
        inventory = json.loads(args.inventory.read_text(encoding='utf-8-sig'))
        result = build_report(inventory, read_census(args.census))
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as exc:
        parser.exit(1, f'{parser.prog}: {exc}\n')
    json.dump(result, sys.stdout, indent=2, sort_keys=True)
    sys.stdout.write('\n')


if __name__ == '__main__':
    main()
