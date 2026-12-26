class Solution {
public:
    void reverseString(vector<char>& s) {
        if (s.empty()) return;
        size_t i = 0; size_t j = s.size() - 1;
        while (i < j) {
            if (s[i] != s[j]) swap(s[i], s[j]);
            ++i; 
            --j;
        }
    }
};