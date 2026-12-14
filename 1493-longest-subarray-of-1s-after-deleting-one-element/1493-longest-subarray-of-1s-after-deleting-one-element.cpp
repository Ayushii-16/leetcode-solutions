class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = 0;
        int l = 0;
        int ans = 0;
        while (j < nums.size()) {
            if (nums[j] == 0)
                l++;
            while (l > 1) {
                if (nums[i] == 0)
                    l--;
                i++;
            }
            ans = max(ans, j - i);
            j++;
        }
        return ans;
    }
};