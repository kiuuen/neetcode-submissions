class Solution {
public:
    std::vector<int> getConcatenation(std::vector<int>& nums) {
        int new_size = nums.size() * 2;
        std::vector<int> arr(new_size);
        for (int i = 0; i < new_size; i++) {
            if (i < nums.size()) { arr[i] = nums[i];
            } else arr[i] = nums[i - nums.size()];
        }
        return arr;
    }
};