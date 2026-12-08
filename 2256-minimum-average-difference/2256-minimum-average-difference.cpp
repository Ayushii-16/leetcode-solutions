class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long total  = 0;
        long curr = 0;
        for(auto i : nums){
            total += i;
        }
        long long ans = INT_MAX;
        int index = -1;
        for(int i = 0;i < n; i++){
            curr += nums[i];
            long a = curr/(i+1);
            long long b = (i == n-1)? 0 : (total-curr)/(n-1-i);
            long long avg = abs(a-b);
            if(avg < ans){
                ans = avg;
                index = i;
            }
        }
        return index;
    }
};