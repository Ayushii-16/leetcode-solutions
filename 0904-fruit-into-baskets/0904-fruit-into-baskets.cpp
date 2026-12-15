class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        map<int, int> m;
        int ans = 0;
        int i = 0;
        int j = 0;
        int count = 0;
        while (j < n) {
            m[fruits[j]]++;
            if (m[fruits[j]] == 1)
                count++;
            while (count > 2) {
                m[fruits[i]]--;
                if (m[fruits[i]] == 0)
                    count--;
                i++;
            }
            ans = max(ans, j - i + 1);
            j++;
        }
        return ans;
    }
};