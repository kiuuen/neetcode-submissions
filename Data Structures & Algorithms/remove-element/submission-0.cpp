class Solution {
public:
    int removeElement(vector<int>& nums, int val) { // pass by reference
        size_t k = 0 ;
        size_t s = nums.size();
        for (size_t i = 0; i < s; i++) { // two pointers logic, the idea is that 'i' is the lector and 'k' the writter
            if (nums[i] != val) {
                if (i != k) {
                    nums[k] = nums[i];
                }
            k++; 
            }
        }
        return static_cast<int>(k);
    }
};