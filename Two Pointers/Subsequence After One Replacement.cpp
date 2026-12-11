class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) {
            return false;
        }

        int a = 0;
        int b = 0;

        for (char ch : t) {
            b = max(a + 1, (b < n && ch == s[b]) ? b + 1 : b);

            if (a < n && ch == s[a]) {
                a++;
            }
        }

        return b >= n;
    }
};
