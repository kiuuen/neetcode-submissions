class Solution {
public:
    bool isPalindrome(string s) {
        uint16_t i = 0; uint16_t j = s.size() - 1;
        while (i < j) {
            if (std::tolower(static_cast<unsigned char>(s[i])) != std::tolower(static_cast<unsigned char>(s[j])))  {
                if (!isalnum(static_cast<unsigned char>(s[i]))) {
                    i++;
                    continue;
                } if (!isalnum(static_cast<unsigned char>(s[j]))) {
                    j--;
                    continue;
                } else {
                    return false;
                }
            }
            i++; j--;
        }
        return true;
    }
};
