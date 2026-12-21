class Solution {
public:
    map<tuple<int, int, int>, bool> dp;

    bool solve(int i, int j, int diff, string &s1, string &s2) {
        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        auto key = make_tuple(i, j, diff);

        if (dp.find(key) != dp.end()) {
            return dp[key];
        }

        bool ans = false;

        // Process digits from s1
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        // Process digits from s2
        if (!ans && j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2)) {
                    ans = true;
                    break;
                }
            }
        }

        // s1 has unmatched characters
        if (!ans && diff > 0 && j < m && isalpha(s2[j])) {
            ans = solve(i, j + 1, diff - 1, s1, s2);
        }

        // s2 has unmatched characters
        if (!ans && diff < 0 && i < n && isalpha(s1[i])) {
            ans = solve(i + 1, j, diff + 1, s1, s2);
        }

        // Both are balanced: match visible letters
        if (!ans && diff == 0 && i < n && j < m &&
            isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
            ans = solve(i + 1, j + 1, diff, s1, s2);
        }

        return dp[key] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(0, 0, 0, s1, s2);
    }
};
