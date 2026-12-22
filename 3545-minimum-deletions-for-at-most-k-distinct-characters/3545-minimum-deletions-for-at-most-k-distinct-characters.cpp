class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int dis = 0;
        for (auto i : s) {
            if (freq[i - 'a'] == 0)
                dis++;
            freq[i - 'a']++;
        }
        if (dis <= k)
            return 0;
        int ans = 0;
        sort(freq.begin(), freq.end());
        for (int i = 26 - dis; i < 26 - k; i++) {
            ans += freq[i];
        }
        return ans;
    }
};