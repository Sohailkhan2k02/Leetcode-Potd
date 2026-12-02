class Solution {
public:
    int n;
    vector<int> parent;
    vector<int> sz;

    int find(int x){
        if(parent[x]==x) return x;
        return parent[x]= find(parent[x]);
    }

    void unite(int a, int b){
        int rootA= find(a);
        int rootB= find(b);

        if(rootA == rootB) return;

        if(sz[rootA]< sz[rootB]) swap(rootA, rootB);

        parent[rootB] = rootA;
        sz[rootA]+= sz[rootB];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        n= s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        sz.assign(n, 1);

        for(auto &it: pairs){
            unite(it[0], it[1]);
        }

        vector<vector<int>> components(n);
        for(int i=0; i<n; i++){
            components[find(i)].push_back(i);
        }

        for(auto &indexes: components){
            if(indexes.size() <= 1) continue;

            string temp= "";
            for(auto &i: indexes) temp.push_back(s[i]);

            sort(temp.begin(), temp.end());
            int j=0;

            for(auto &i: indexes){
                s[i]= temp[j++];
            }
        }

        return s;
    }
};
