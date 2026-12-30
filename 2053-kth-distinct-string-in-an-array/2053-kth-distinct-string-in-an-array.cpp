class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        int count = 0;
        for (auto i : arr)
            m[i]++;
        for (int i = 0; i < arr.size(); i++) {
            if (m[arr[i]] == 1) {
                count++;
            }
            if (count == k)
                return arr[i];
        }
        return "";
    }
};