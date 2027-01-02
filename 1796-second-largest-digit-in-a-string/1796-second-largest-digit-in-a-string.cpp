class Solution {
public:
    int secondHighest(string s) {
        int mx = -1;
        int sx = -1;
        for (auto i : s) {
            if (isdigit(i)) {
                int d = i - '0';
                if (d > mx) {
                    sx = mx;
                    mx = d;
                } else if (d < mx && d > sx)
                    sx = d;
            }
        }
        return sx;
    }
};