class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        int n = nums.size();
        vector<int> v;
        for (int i = 1; i < n; i++) {
            int j = 0;
            while (j < nums[i - 1]) {
                v.push_back(nums[i]);
                j++;
            }
            i++;
        }
        return v;
    }
};