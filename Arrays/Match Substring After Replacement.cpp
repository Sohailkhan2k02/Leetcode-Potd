class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> adj(123, vector<bool>(123, false));
        for (auto &p : mappings) adj[p[0]][p[1]] = true;
        for (int i = 0; i <= s.length() - sub.length(); ++i) {
            bool works = true;
            for (int j = 0; j < sub.length(); ++j) {
                if (sub[j] != s[i+j] && !adj[sub[j]][s[i+j]]) {
                    works = false;
                    break;
                }
            }
            if (works) return true;
        }
        return false;
    }
};
