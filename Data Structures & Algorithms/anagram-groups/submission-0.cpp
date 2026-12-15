/*
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        int count[26] = {0};
        for (size_t i = 0; i < s.length(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for (int c : count) {
            if (c != 0) return false;
        } 
        return true;
    }
};
previous solutions, detecting if it´s an anagram
we can implement the isAnagram using arrays
*/ 
/*
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.empty()) return {{""}};
        size_t s = size(strs);
        int K = 1; // check if a char appears more than one time
        const int MAX_S = 10005; // max of the problem, little trick to not use vector
        int count[MAX_S][26] = {0};// we track the words with the same bits in a matrix, so we can check with a bitmask
        for (size_t i = 0; i < MAX_S; i++) { // fill the matrix with the positions
            size_t curr_len = size(strs[i]);
            for (size_t j = 0; j < curr_len; j++) {
                count[i][strs[i][j] - 'a']++; // add 1 to the position
                if (count[i][j] > 1) K = count[i][j];
            }
        }
        int* matrix =  new int[K * 26]();
        int cell[1 << (26 * K)] = {0};
        for (size_t i = 0; i < MAX_S; i++) { // group, using the bits to decimal
            int pattern = 0;
            for (int j = 0; j < 27; j++) {
                pattern += (count[i][j] << (j * K)); // count the decimal number
            }
            cells[pattern] |= (1 << i); // add only the ones that are equal
        }
        vector<vector<string>> out;
        for (size_t p = 0; p < (1 << (26 * K); p++)){
            size_t group = cells[p];
            if (group != 0) {
                vector<string> sub;
                while (group > 0) {
                    size_t r = __builtin_ctz(grupoMask);
                    sub.push_back(count[r]);
                    group &= (group - 1);
                }
            }
            out.push_back(sub);
        }
        delete[] matrix;
        return out;
    }
};
first solution, doesn't work when i realize the char's can be appear more than 1, so no bitmask...
though the first method works fine, onlye we need to use hask tables
*/
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        size_t s = size(strs);
        struct Key {
            uint64_t p[3] = {0, 0, 0}; // 3 bits, cause the problem use 7 bits
            bool operator==(const Key& o) const { // overrides == operator, we check the 3 blocks are the same
                return p[0] == o.p[0] && p[1] == o.p[1] && p[2] == o.p[2];
            }

        };
        struct KeyHash {
            size_t operator()(const Key& k) const {
                return k.p[0] ^ (k.p[1] * 1099511628211ULL) ^ (k.p[2] * 14695981039346656037ULL);
                // we add our hash transforming, using large prime numbers
            }
        };
        unordered_map<Key, vector<string>, KeyHash> cells; // like the previous but using the new structs
        cells.reserve(s);
        for (size_t i = 0; i < s; i++) {
            int count[26] = {0};
            size_t curr_len = size(strs[i]);
            for (size_t j = 0; j < curr_len; j++) {
                count[strs[i][j] - 'a']++; // add 1 to the position
            }
            Key pattern;
            for (int j = 0; j < 26; j++) {
                pattern.p[j / 9] += (static_cast<uint64_t>(count[j]) << ((j % 9) * 7)); // / 9 so are equally organized
            }
            cells[pattern].push_back(move(strs[i]));
        }
        vector<vector<string>> out;
        out.reserve(cells.size());
        for (auto& [p, group] : cells) {
            out.push_back(move(group));
        }
        return out;
    }
};