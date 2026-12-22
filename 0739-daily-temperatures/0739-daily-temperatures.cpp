class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> v(temperatures.size());
        stack<int> s;
        for (int i = temperatures.size() - 1; i >= 0; i--) {
            while(!s.empty() && temperatures[i] >= temperatures[s.top()]) {
                s.pop();
            }
            v[i] = (s.empty()) ? 0 : s.top() - i;
            s.push(i);
        }
        return v;
    }
};