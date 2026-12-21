class Solution {
    vector<int>delR={-1,0,1,0};
    vector<int>delC={0,1,0,-1};

    bool isValid(int r,int c,int n,int m) {
        return r>=0 && c>=0 && r<n && c<m;
    }

    void dfs(int r,int c,int &sum,vector<vector<int>>&mat,vector<vector<int>>&vis,int &n,int &m) {
        vis[r][c]=1;
        sum++;
        for(int i=0;i<4;i++) {
            int nr=r+delR[i];
            int nc=c+delC[i];

            if(isValid(nr,nc,n,m) && !vis[nr][nc] && mat[nr][nc]) {
                dfs(nr,nc,sum,mat,vis,n,m);
            }
        }
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        vector<vector<int>>vis(n,vector<int>(m,0));
        int maxArea=0;

        for(int r=0;r<n;r++) {
            for(int c=0;c<m;c++) {
                if(!vis[r][c] && grid[r][c]) {
                    int area=0;
                    dfs(r,c,area,grid,vis,n,m);
                    maxArea=max(maxArea,area);
                }
            }
        }

        return maxArea;
    }
};
