class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<int> row(m,0);
        vector<int> col(n,0);

        for(int i=0;i<m;i++) {
            for(int j=0;j<n;j++) {
                int  val  = (grid[i][j] == 1) ? 1:-1;
                row[i]+=val;
                col[j]+=val;
            }
        }
        vector<vector<int>> ans(m,
                              vector<int> (n,0));
        for(int i=0;i<m;i++) {
            for(int j =0;j<n;j++) {
               ans[i][j] = row[i] + col[j]; 
            }
        }
        return ans;
    }
};