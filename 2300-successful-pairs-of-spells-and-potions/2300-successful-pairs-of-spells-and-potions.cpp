class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions,
                                long long success) {
        sort(potions.begin(), potions.end());
        vector<int> v(spells.size());
        int n = potions.size();
        for (int i = 0; i < spells.size(); i++) {
            int l = 0;
            int h = n - 1;
            int ans = 0;
            while (l <= h) {
                int mid = l + (h - l) / 2;
                long long p = 1LL * potions[mid] * spells[i];
                if (p >= success) {
                    ans = max(ans, n - mid);
                    h = mid - 1;
                } else
                    l = mid + 1;
            }
            v[i] = ans;
        }
        return v;
    }
};