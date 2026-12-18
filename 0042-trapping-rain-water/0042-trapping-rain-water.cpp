class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = 0;
        int ans = 0;
        int i = 0;
        int j = n - 1;
        while (i < j) {
            if (height[i] < height[j]) {
                if (left <= height[i])
                    left = height[i];
                else
                    ans += left-height[i];
                i++;
            }
        

        else {
            if (right <= height[j])
                right = height[j];
            else
                ans += right-height[j];
            j--;
        }
    }

    return ans;
}
}
;