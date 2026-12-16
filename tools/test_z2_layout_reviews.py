import json
from pathlib import Path
import tempfile
import unittest

import z2_types


class LayoutReviewTests(unittest.TestCase):
    def setUp(self):
        self.class_id = 2788
        self.fields = {
            self.class_id: {(0, 8, 'i'), (4, 4, 'f'), (8, 4, 'i'), (12, 4, 'f')},
            42: {(0, 4, 'i')},
        }
        self.ptrs = {self.class_id: {8: 42}}
        self.nodes = {'P:00100000:a0': self.class_id, 'F:2788:8': 42}
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.manifest = Path(temp.name) / 'reviews.json'
        self.reviewed = {(4, 4, 'f'), (8, 4, 'i')}
        self.write_review(sorted(self.reviewed))

    def write_review(self, accesses):
        review = {
            'class_id': self.class_id,
            'executable_sha256': '0' * 64,
            'layout_signatures': [z2_types.layout_review_signature(
                self.class_id, self.fields, self.ptrs, self.nodes)],
            'corroborated_accesses': accesses,
        }
        self.manifest.write_text(json.dumps({'schema_version': 1, 'layouts': [review]}), encoding='utf-8')

    def test_matching_review_annotates_members_without_changing_layout(self):
        reviews = z2_types.read_layout_reviews(self.manifest, self.fields, self.ptrs, self.nodes)
        self.assertEqual(reviews, {self.class_id: self.reviewed})
        args = (self.class_id, self.fields[self.class_id], self.ptrs[self.class_id], set(self.fields))
        baseline, baseline_size = z2_types.layout(*args)
        reviewed, size = z2_types.layout(*args, corroborated=reviews[self.class_id])
        self.assertEqual(size, baseline_size)
        self.assertEqual([line.split(' // T2 access ', 1)[0] for line in reviewed], baseline)
        self.assertIn('    gptr<S0042> p_0008; // T2 access corroborated', reviewed)
        self.assertIn('    float f32_000c; // T2 access pending', reviewed)
        self.assertTrue(any('f32_0004; }; // T2 access corroborated' in line for line in reviewed))

    def test_same_class_id_with_different_census_context_is_ignored(self):
        different_fields = dict(self.fields)
        different_fields[self.class_id] = self.fields[self.class_id] | {(16, 4, 'i')}
        different_pointers = {self.class_id: {8: 43}}
        different_nodes = {'P:00100004:a0': self.class_id, 'F:2788:8': 42}
        for context in ((different_fields, self.ptrs, self.nodes),
                        (self.fields, different_pointers, self.nodes),
                        (self.fields, self.ptrs, different_nodes)):
            with self.subTest(context=context):
                self.assertEqual(z2_types.read_layout_reviews(self.manifest, *context), {})

    def test_matching_review_rejects_an_access_absent_from_the_layout(self):
        self.write_review([(8, 4, 'f')])
        with self.assertRaisesRegex(ValueError, 'absent from S2788'):
            z2_types.read_layout_reviews(self.manifest, self.fields, self.ptrs, self.nodes)


if __name__ == '__main__':
    unittest.main()
