class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        map<char, int> m;
        for (auto i : s1) {
            m[i]++;
        }
        int i = 0;
        map<char, int> m1;
        for (int j = 0; j < s2.length(); j++) {
            m1[s2[j]]++;
            while (j - i + 1 > n) {
                m1[s2[i]]--;
                if (m1[s2[i]] == 0)
                    m1.erase(s2[i]);
                i++;
            }
            if (m == m1)
                return true;
        }
        return false;
    }
};