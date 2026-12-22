class Solution {
public:
    void solve(int k, int n, vector<vector<int>>& v, vector<int> curr, int sum,
               int j) {
        if (sum > n)
            return;
        if (sum == n && curr.size() == k) {
            v.push_back(curr);
            return;
        }
        for (int i = j; i < 10; i++) {
            curr.push_back(i);
            solve(k, n, v, curr, sum + i, i + 1);
            curr.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> curr;
        vector<vector<int>> v;
        int sum = 0;
        solve(k, n, v, curr, sum, 1);
        return v;
    }
};