class Solution {
public:
    /*string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        size_t s = strs.size();
        string sol = "";
        for(size_t i = 0; i <= sol.size(); i++) { // index
            sol += strs[0].at(i);
            for (size_t j = 1; j < s; j++) { // character
                if (strs[j].at(i) != sol.at(i)) {
                    sol.pop_back(); return sol;
                }
            }
        }
        return sol;
    }
    old solution, slower, much more asignations.. 
    */
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        size_t len = strs[0].size();
        if (len == 0) return "";
        const char* base = strs[0].data();
        const size_t si = strs.size();
        for (size_t i = 1; i < si; i++) {
            const string& cur = strs[i];
            if (cur.size() < len) len = cur.size();
            const char* p = cur.data();
            size_t j = 0;
            while (j < len && base[j] == p[j]) {
                ++j;
            }
            len = j;
            if (len == 0) return "";
        }
        return strs[0].substr(0, len);
    }
};