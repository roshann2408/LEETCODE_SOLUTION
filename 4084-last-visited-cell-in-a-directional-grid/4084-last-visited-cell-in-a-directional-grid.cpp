class Solution {
public:
    vector<int> lastVisitedCell(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();

        vector<vector<bool>> vis(m, vector<bool>(n,false));

        int r=0,c=0;
        vis[r][c] = true;

        while(true) {
            int nr=r,nc=c;

            if(grid[r][c]=='L')nc--;
            if(grid[r][c]=='R')nc++;
            if(grid[r][c]=='U')nr--;
            if(grid[r][c]=='D')nr++;

            //boundary
            if(nr<0 || nr>=m || nc<0 || nc>=n) return {r,c};

            if(vis[nr][nc]) {
                return {r,c};
            }
            r = nr;
            c = nc;
            vis[r][c] = true;

        }
    }
};