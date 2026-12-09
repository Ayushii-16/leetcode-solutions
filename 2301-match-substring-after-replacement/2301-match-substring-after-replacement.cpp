class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        if (s.find(sub) != string::npos)
            return true;
        unordered_map<char, unordered_set<char>> mp;
        for (auto& m : mappings) {
            char old = m[0];
            char newch = m[1];
            if (s.find(newch) != string::npos) {
                mp[old].insert(newch);
            }
        }
        int n = s.length();
        int k = sub.length();
        for (int i = 0; i <= n - k; i++) {
            if (s[i] != sub[0] && mp[sub[0]].count(s[i]) == 0)
                continue;
            int j = 0;
            while (j < k &&
                   (s[i + j] == sub[j] || mp[sub[j]].count(s[i + j]) > 0)) {
                j++;
            }
            if (j == k)
                return true;
        }
        return false;
    }
};