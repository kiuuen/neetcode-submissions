class Solution {
public:
    // recursive function to fill the heap tree (heap max tree)
    void heap_max(vector<int>& nums, int n, int i) {
        int largest = i; // root is the largest
        int left = 2 * i   + 1;
        int right = 2 * i + 2;
        // find the actual largest
            if (left < n && nums[left] > nums[largest]) { // left is larger than root
                largest = left;
            }
            if (right < n && nums[right] > nums[largest]) { // right is larger than root
                largest = right;
            }
        // place it in the root
        if (largest != i) {
            swap(nums[i], nums[largest]);
            // IS NOT A DIVIDE AND CONQUER! do not use returns or stack
            heap_max(nums, n, largest); 
        }
        return;
    }

    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        for (int i = n/2 - 1; i >= 0; i--) { // N/2 -1 cause we only need to check roots, the final childs is not neccesarily
        // o(n), order the array
            heap_max(nums, n, i);
        }
        for (int i = n -1; i > 0; i--) { // selection sort kinda, select the max, swap it to the final, do the new tree with n - 1 (we break it changing the order)
            swap(nums[0], nums[i]);
            heap_max(nums, i, 0);
        }
        return nums;
    }
};