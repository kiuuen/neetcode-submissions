class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> us;
        for (int n : nums) {
            if (us.count(n)) { return true;
            } else us.insert(n);
        }
        return false;
    }
};