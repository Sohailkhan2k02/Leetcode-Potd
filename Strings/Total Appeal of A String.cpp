using ll = long long;
class Solution {
public:
    long long appealSum(string s) {
        ll n = s.size();
        map<char, vector<ll>> mp;
        for (ll i = 0; i < n; i++) {
            mp[s[i]].push_back(i);
        }

        ll c = 0;
        for (auto& [_, v] : mp) {
            ll prev = -1;
            for (ll i : v) {
                c += (i - prev) * (n - i); // left choices * right choices
                prev = i;
            }
        }
        return c;
    }
};
