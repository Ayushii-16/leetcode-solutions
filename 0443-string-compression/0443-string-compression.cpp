class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int c = chars[i];
            int count = 0;
            while (i < n && chars[i] == c) {
                count++;
                i++;
            }
            i--;
            chars[ans++] = c;
            if (count > 1) {
                string dig = to_string(count);
                for (int k = 0; k < dig.length(); k++) {
                    chars[ans] = dig[k];
                    ans++;
                }
            }
        }
        return ans;
    }
};