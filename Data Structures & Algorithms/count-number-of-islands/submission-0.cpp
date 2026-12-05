class Solution {
    vector<int>delR={-1,0,1,0};
    vector<int>delC={0,1,0,-1};

    bool isValid(int r,int c,int&n,int&m) {
        return r>=0 && r<n && c>=0 && c<m;
    }

    void dfs(int r,int c,int &n,int &m,vector<vector<int>>&vis,vector<vector<char>>&mat) {
        vis[r][c]=1;
        for(int i=0;i<4;i++) {
            int nr=r+delR[i];
            int nc=c+delC[i];

            if(isValid(nr,nc,n,m) && !vis[nr][nc] && mat[nr][nc]=='1') {
                dfs(nr,nc,n,m,vis,mat);
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        int cnt=0;
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!vis[i][j] && grid[i][j]=='1') {
                    dfs(i,j,n,m,vis,grid);
                    cnt++;
                }
            }
        }

        return cnt;
    }
};
