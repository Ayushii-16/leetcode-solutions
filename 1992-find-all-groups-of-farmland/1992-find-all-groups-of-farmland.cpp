class Solution {
public:
    pair<int, int> dfs(vector<vector<int>>& land, int i, int j) {
        if (i < 0 || j < 0 || i >= land.size() || j >= land[0].size() ||
            land[i][j] == 0)
            return {-1, -1};
        land[i][j] = 0;
        pair<int, int> mk = make_pair(i, j);
        mk = max(mk, dfs(land, i + 1, j));
        mk = max(mk, dfs(land, i - 1, j));
        mk = max(mk, dfs(land, i, j + 1));
        mk = max(mk, dfs(land, i, j - 1));
        return mk;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        if (m == 1 && n == 1 && land[0][0] == 0)
            return {};
        vector<vector<int>> v;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    pair<int, int> p = dfs(land, i, j);
                    v.push_back({i, j, p.first, p.second});
                }
            }
        }
        return v;
    }
};