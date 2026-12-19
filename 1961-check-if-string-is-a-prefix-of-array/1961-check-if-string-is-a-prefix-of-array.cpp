class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int k = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < words[i].size(); j++) {
                char c = words[i][j];
                if (k == s.length() || s[k] != c)
                    return false;
                k++;
            }
            if (k == s.length())
                return true;
        }
        return false;
    }
};