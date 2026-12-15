class Solution {
public:
    // DFS
    // void dfs(int i, int j, vector<vector<int>>&land, int n, int m, int &row, int &col){
    //     if(i<0 || i>=n || j<0 || j>=m || land[i][j]==0 || land[i][j]==2){
    //         return;
    //     }

    //     land[i][j]=2;
    //     row=max(row,i);
    //     col=max(col,j);
    //     int delrow[]={-1,0,1,0};
    //     int delcol[]={0,1,0,-1};

    //     for(int k=0; k<4; k++){
    //         int nrow=i+delrow[k];
    //         int ncol=j+delcol[k];

    //         dfs(nrow,ncol,land,n,m,row,col);
    //     }
    // }
    // vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    //     int n=land.size(),m=land[0].size();
    //     vector<vector<int>>res;
    //     for(int i=0; i<n; i++){
    //         for(int j=0; j<m; j++){
    //             if(land[i][j]==1){
    //                 int row=0,col=0;
    //                 dfs(i,j,land,n,m,row,col);
    //                 res.push_back({i,j,row,col});
    //             }
    //         }
    //     }
    //     return res;
    // }

    //BFS
    void bfs(int i, int j, vector<vector<int>>&land, int n, int m, int &row, int &col){
        queue<pair<int,int>>q;
        q.push({i,j});
        land[i][j]=2;

        while(!q.empty()){
            auto [u,v]=q.front();
            q.pop();

            int delrow[]={-1,0,1,0};
            int delcol[]={0,1,0,-1};

            for(int k=0; k<4; k++){
                int nrow=u+delrow[k];
                int ncol=v+delcol[k];

                row=max(row,i);
                col=max(col,j);

                if(nrow<0 || nrow>=n || ncol<0 || ncol>=m || land[nrow][ncol]==0 || land[nrow][ncol]==2){
                    continue;
                }
                row=max(row,nrow);
                col=max(col,ncol);
                q.push({nrow,ncol});
                land[nrow][ncol]=2;
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land){
        int n=land.size(),m=land[0].size();
        vector<vector<int>>res;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(land[i][j]==1){
                    int row=0,col=0;
                    bfs(i,j,land,n,m,row,col);
                    res.push_back({i,j,row,col});
                }
            }
        }
        return res;
    }
};
