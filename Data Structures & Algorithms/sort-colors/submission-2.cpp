class Solution {
public:
    void sortColors(vector<int>& nums) {
        int actual_color = 0;
        size_t s = nums.size();
        // two pointers, i is the floor, j swaps all colors
        for (size_t i = 0; i < s - 1; i++) {
            if (nums[i] != actual_color) {
                size_t j = i+1;
                while (j < s) {
                    if (nums[j] == actual_color) {
                        swap(nums[i], nums[j]);
                        break;
                    }
                    j++;
                }
                if (j == s) {
                    if (actual_color < 2) { // stupid previous error, goes 0 - 2....
                        actual_color++;
                        i--; // bug here, was lefting behind the i number cause i++ at the for
                    } else {
                        return;
                    }
                }
            }
        }
    }
    };
