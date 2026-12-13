class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        const int n = nums.size();
        std::unordered_map<int, int> map; 
        map.reserve(n);
        int difference = 0;
        for (int i = 0; i < n; i++) {
            difference = target - nums[i];
            auto it = map.find(difference);
            if (it == map.end()) { 
               map.emplace(nums[i], i); // save the index as value
            } else {
                return {it->second, i};
            }
        }
        return {};
    }
};
