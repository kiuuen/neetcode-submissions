class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        const int OFFSET = 1000;
        int16_t f[2001] = {0};
        int16_t top[2001] = {0};
        int u_count = 0;
        for (size_t i = 0; i < nums.size(); i++) {
            if (f[nums[i] + OFFSET] == 0) {
                top[u_count++] = nums[i];
            }
            f[nums[i] + OFFSET]++;
        }
        nth_element(top, top + k, top + u_count, [&](int a, int b) {
            return f[a + OFFSET] > f[b + OFFSET];
        });
        return {top, top+k};
    } 
};
