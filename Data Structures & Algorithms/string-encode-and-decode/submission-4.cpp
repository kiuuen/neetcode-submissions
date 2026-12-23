class Solution {
public:
    string encode(vector<string>& strs) {
        if (strs.empty()) return "";
        string out;
        for (const string& s : strs) {
            out += (to_string(s.size()) + '#');
            for (char c : s) {
                out += c;
            }
        }
        return out;
    }

    vector<string> decode(string s) {
        if (s.empty()) return {};
        vector<string> out;
        string temp;
        int len = 0;
        size_t i = 0, pos_hash = 0;
       while (i < s.size()) {
            pos_hash = s.find('#', i);
            len = stoi(s.substr(i, pos_hash - i));
            i = pos_hash + 1 + len;
            for (size_t j = pos_hash + 1; j < i; j++){
                temp += s[j];
            }
            out.push_back(temp);
            temp.clear();
        }
        
        return out;
    }
};
