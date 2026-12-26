class Solution {
public:
    void reverseString(vector<char>& s) {
        size_t i = 0; size_t j = s.size() - 1;
        while (i < j) {
            swap(s[i], s[j]);
            ++i; 
            --j;
        }
    }
};