class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string out;
        size_t i = 0; size_t j = 0;
        while (i < word1.size() && j < word2.size()) {
            out += word1[i++];
            out += word2[j++];
        }
        if (i < word1.size()) { // j ended first
            out.append(word1, i);
        } else if (j < word2.size()) { // i ended first
            out.append(word2, j);
        }
        return out;
    }
};

