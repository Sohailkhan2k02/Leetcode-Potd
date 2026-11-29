class Solution {
private:
    static const int N = 1010;
    int p[N], cnt[N];
    int find(int x) {
        if (x != p[x])
            p[x] = find(p[x]);
        return p[x];
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<bool> res;
        for (int i = 0; i < n; ++i)
            p[i] = i;
        for (auto& req : requests) {
            int a = req[0], b = req[1];
            int pa = find(a), pb = find(b);
            if (pa == pb)
                res.push_back(true);
            else {
                bool flag = false;
                for (auto& restriction : restrictions) {
                    int p = restriction[0], q = restriction[1];
                    if ((find(p) == pa && find(q) == pb) ||
                        (find(q) == pa && find(p) == pb)) {
                        flag = true;
                        break;
                    }
                }
                if (flag)
                    res.push_back(false);
                else {
                    p[pa] = pb;
                    res.push_back(true);
                }
            }
        }
        
        return res;
    }
};
