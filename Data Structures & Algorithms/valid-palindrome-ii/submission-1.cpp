class Solution {
public:
// its the same logic of skipping the operator and non-alphanumeric numbers
// so now if its false triying to delete left and right, if isn't enought continue
    bool check(const string& s, size_t b, size_t e) {
        while (b < e) {
            if (s[b] != s[e]) {
                return false;
            }
            b++; e--;
        }
        return true;
    }
    bool validPalindrome(const string& s) {
        uint_fast32_t i = 0; uint_fast32_t j = s.size() - 1;
        while (i < j) {
            if (s[i] != s[j]) {
                return (check(s, i+1, j) || check(s, i, j-1));
            }
            i++; j--; 
        }
        return true;
    }
};
