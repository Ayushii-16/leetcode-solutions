class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int first = edges[0][0];
        int second = edges[0][1];
        int ans = 0;
        for (int i = 0; i < edges.size(); i++) {
            if (edges[i][0] == second || edges[i][1] == second) {
                ans = second;
            } else if (edges[i][0] == first || edges[i][1] == first) {
                ans = first;
            }
        }
        return ans;
    }
};