class Solution {
public:
    void solve(string digits, string curr, vector<string>& ans,
               vector<string> key, int i) {
        if (i == digits.size()) {
            ans.push_back(curr);
            return;
        }

        int d = digits[i] - '0';
        string s = key[d];
        for (int j = 0; j < s.length(); j++) {
            curr.push_back(s[j]);
            solve(digits, curr, ans, key, i + 1);
            curr.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        vector<string> key = {"",    "",    "abc",  "def", "ghi",
                              "jkl", "mno", "pqrs", "tuv", "wxyz"};
        string curr = "";
        vector<string> ans;
        if(digits.empty()) return {};
        solve(digits, curr, ans, key, 0);
        return ans;
    }
};