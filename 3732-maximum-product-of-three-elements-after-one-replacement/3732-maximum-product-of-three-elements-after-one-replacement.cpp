class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0;
        long long sx = 0;
        for (int i = 0; i < nums.size(); i++) {
            long long n = abs((long long)nums[i]);
            if(n > abs(mx)) {
                sx = mx;
                mx = nums[i];
            }
            else if(n > abs(sx)) sx = nums[i];
        }

        if ((mx < 0 && sx < 0) || (mx > 0 && sx > 0)) {
            return mx * sx * 100000LL;
        }
        return mx * sx * -100000LL;
    }
};