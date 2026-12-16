import tempfile
import unittest
from pathlib import Path

from t2_ghidra_evidence import build_report, read_census


SHA = 'a' * 64
CENSUS = f'''# executable_sha256 {SHA}
F 00001000 census_name NOBLOCK 1 0 1 0 0 0 0 0
A 00001000 a0 8 4 i LS 2
D 00001000 a0 8 4 4 f L 1
A 00001000 a1 0 4 i L 1
A 00001000 t0 12 4 i S 1
F 00002000 same_name BLOCK 0 0 1 0 0 0 0 0
A 00002000 a2 24 4 i S 1
F 00003000 without_t3 NOBLOCK 1 0 0 0 0 0 0 0
K 10 2 2 P:00001000:a0 F:10:8
K 11 1 1 P:00001000:a1
K 12 1 0 P:00001000:t1
'''


class EvidenceTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.path = Path(temporary.name) / 'census.tsv'
        self.path.write_text(CENSUS, encoding='utf-8')
        self.inventory = {
            'schema_version': 1,
            'executable_sha256': SHA.upper(),
            'language': 'r5900:LE:32:default',
            'functions': [
                {'address': '0x4000', 'name': 'same_name', 'status': 'ok', 'parameters': []},
                {'address': '0x2000', 'name': 'same_name', 'status': 'timeout', 'message': 'Time limit'},
                {
                    'address': '0x1000', 'name': 'renamed', 'status': 'ok',
                    'parameters': [
                        {'name': 'value'},
                        {'name': 'a1', 'storage_register': 'a1_hi'},
                        {'name': 't0', 'storage_register': 't0_qw'},
                        {'name': 'ptr', 'storage_register': 'a0_lo', 'type': {'pointee_path': '/fixture/Pair'}},
                        {'name': 'forwarded', 'storage_register': 't1'},
                    ],
                },
            ],
            'structures': [{'path': '/other/Pair', 'size': 4}, {'path': '/fixture/Pair', 'size': 12}],
        }

    def test_joins_address_and_low_register_aliases_only(self):
        report = build_report(self.inventory, read_census(self.path))
        shared, timeout, t3_only = report['functions']
        self.assertEqual(shared['address'], '0x00001000')
        self.assertEqual(shared['census_name'], 'census_name')
        no_storage, high_half, whole_register, pointer, forwarded = shared['parameters']
        self.assertNotIn('census', no_storage)
        self.assertNotIn('census', high_half)
        self.assertEqual(whole_register['census_register'], 't0')
        self.assertEqual(pointer['storage_register'], 'a0_lo')
        self.assertEqual(pointer['census_register'], 'a0')
        self.assertEqual(pointer['census']['class_id'], 10)
        direct, indirect = pointer['census']['accesses']
        self.assertEqual(direct, {'offset': 8, 'width': 4, 'kind': 'i', 'mode': 'LS', 'count': 2})
        self.assertEqual(indirect['pointee_offset'], 4)
        self.assertEqual(forwarded['census'], {'accesses': [], 'class_id': 12})
        self.assertEqual(shared['census_only_registers']['a1']['class_id'], 11)
        self.assertEqual(timeout['message'], 'Time limit')
        self.assertIn('a2', timeout['census_only_registers'])
        self.assertIsNone(t3_only['census_name'])
        self.assertEqual(report['structures'], [{'path': '/fixture/Pair', 'size': 12}])
        self.assertEqual(report['coverage'], {
            'shared_functions': 2, 't3_only_functions': 1, 'census_only_functions': 1,
            't3_functions_not_ok': 1, 'joined_parameters': 3, 'joined_parameters_with_accesses': 2,
            'joined_access_records': 3, 'parameters_without_register': 1,
            'parameters_with_unsupported_register': 1, 'parameters_with_ambiguous_register': 0,
            'parameters_without_census_slot': 0, 'unjoined_slots_in_shared_functions': 2,
        })

    def test_ambiguous_register_leaves_census_evidence_unjoined(self):
        self.inventory['functions'][2]['parameters'].append({'name': 'alias', 'storage_register': 'a0_qw'})
        report = build_report(self.inventory, read_census(self.path))
        self.assertEqual(report['coverage']['parameters_with_ambiguous_register'], 2)
        self.assertEqual(report['coverage']['joined_parameters'], 2)
        self.assertEqual(report['functions'][0]['census_only_registers']['a0']['class_id'], 10)
        self.assertEqual(report['structures'], [])

    def test_rejects_absent_or_mismatched_fingerprint(self):
        self.inventory['executable_sha256'] = 'b' * 64
        with self.assertRaisesRegex(ValueError, 'values differ'):
            build_report(self.inventory, read_census(self.path))
        self.path.write_text(CENSUS.split('\n', 1)[1], encoding='utf-8')
        with self.assertRaisesRegex(ValueError, 'missing its executable_sha256'):
            read_census(self.path)


if __name__ == '__main__':
    unittest.main()
