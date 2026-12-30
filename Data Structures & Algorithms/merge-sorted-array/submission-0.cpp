class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (nums1.size() != m+n) return; // invalid array
        uint32_t j = 0;
        for (size_t i = 0; i < n; i++) {
            for (j = m+i; j > 0; j--) {
                if (nums2[i] < nums1[j-1]) {
                    nums1[j] = nums1[j-1];
                    continue;
                } else {
                    break;
                }
            }
            nums1[j] = nums2[i];
        }
    }
};