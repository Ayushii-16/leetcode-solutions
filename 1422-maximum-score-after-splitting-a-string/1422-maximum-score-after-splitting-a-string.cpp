class Solution {
public:
    int maxScore(string s) {
        int one = 0;
        for (auto i : s) {
            if (i == '1')
                one++;
        }
        int zero = 0;
        int ans = 0;
        for (int i = 0; i < s.length() - 1; i++) {
            if (s[i] == '0')
                zero++;
            if (s[i] == '1')
                one--;
            ans = max(ans, one + zero);
        }
        return ans;
    }
};