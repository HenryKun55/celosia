#!/usr/bin/env python3
"""vpkdiff.py <a.vpk> <b.vpk> (round SQ1): the files that differ, by checksum."""
import sys
import zipfile

a, b = ({i.filename: (i.CRC, i.file_size) for i in zipfile.ZipFile(p).infolist()} for p in sys.argv[1:3])
for f in sorted(set(a) | set(b)):
    if a.get(f) != b.get(f):
        print('only in b' if f not in a else 'only in a' if f not in b else 'differs', f)
print(len(set(a) & set(b)), 'files in both')
