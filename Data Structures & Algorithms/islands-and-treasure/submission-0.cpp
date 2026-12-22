class Solution {
    bool isValid(int r,int c,int &n,int &m) {
        return r>=0 && c>=0 && r<n && c<m;
    }
    void bfs(queue<pair<int,int>>&q,vector<vector<int>>&mat,vector<vector<int>>&vis,int n,int m) {
        vector<int>delR={-1,0,1,0};
        vector<int>delC={0,1,0,-1};

        int level=1;
        while(!q.empty()) {
            int sz=q.size();
            while(sz--) {
                auto it=q.front();
                q.pop();

                int r=it.first;
                int c=it.second;

                for(int i=0;i<4;i++) {
                    int nr=r+delR[i];
                    int nc=c+delC[i];

                    if(isValid(nr,nc,n,m) && !vis[nr][nc] && mat[nr][nc]!=-1) {
                        vis[nr][nc]=level;
                        q.push({nr,nc});
                    }
                }
            }
            level++;
        }

        for(int r=0;r<n;r++) {
            for(int c=0;c<m;c++) {
                if(vis[r][c] && mat[r][c]!=0) mat[r][c]=vis[r][c];
            }
        }
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;
        
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j]==0)  {
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }

        bfs(q,grid,vis,n,m);
    }
};
