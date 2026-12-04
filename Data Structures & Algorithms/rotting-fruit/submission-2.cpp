class Solution {
    bool isValid(int r,int c,int &n,int &m) {
        return r>=0 && r<n && c>=0 && c<m;
    }
    int bfs(vector<vector<int>>&mat,vector<vector<int>>&vis,queue<pair<int,int>>&q) {
        int n=mat.size();
        int m=mat[0].size();

        vector<int>delR={-1,0,1,0};
        vector<int>delC={0,1,0,-1};

        int time=0;
        while(!q.empty()) {
            int sz=q.size();
            bool flg=false;
            while(sz--) {
                auto it=q.front();
                q.pop();

                int r=it.first;
                int c=it.second;

                for(int i=0;i<4;i++) {
                    int nr=r+delR[i];
                    int nc=c+delC[i];

                    if(isValid(nr,nc,n,m) && !vis[nr][nc] && mat[nr][nc]==1) {
                        flg=true;
                        vis[nr][nc]=1;
                        q.push({nr,nc});
                    }
                }
            }
            if(flg)time++;
        }

        return time;
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        queue<pair<int,int>>q;

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j]==2) {
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }

        if(q.empty()) {
            for(int i=0;i<n;i++) {
                for(int j=0;j<m;j++) {
                    if(grid[i][j]==1) return -1;
                }
            }
            return 0;
        }

        int time=bfs(grid,vis,q);
        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(grid[i][j]==1 && !vis[i][j]) {
                    return -1;
                }
            }
        }
        return time;
    }
};
