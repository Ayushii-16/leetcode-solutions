class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> m;
        for (int i = 0; i < bulbs.size(); i++) {
            if (m[bulbs[i]] > 0)
                m[bulbs[i]] = 0;
            else
                m[bulbs[i]] = 1;
        }
        vector<int>v;
        for (auto i : m) {
            if (i.second == 1)
                v.push_back(i.first);
        }
        
        return v;
    }
};