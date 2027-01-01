// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1;
        int h = n;
        int ans = INT_MAX;
        while (l <= h) {
            if (n == 1)
                return 1;
            int mid = l + (h - l) / 2;
            bool an = isBadVersion(mid);
            if (an == true) {
                h = mid - 1;
                ans = min(ans, mid);
            } else
                l = mid + 1;
        }
        return ans;
    }
};