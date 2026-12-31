class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        vector<int> out;
        int k = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i + 1 < nums.size() && nums[i+1] == nums[i]) {
                continue;
            } else {
                k++;
                out.push_back(nums[i]);
            }
        
        }
        nums = out;
        return k;
    }
};