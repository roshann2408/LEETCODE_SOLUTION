class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        vector<pair<int,int>> pos(m * n + 1);

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                pos[mat[r][c]] = {r, c};
            }
        }

        vector<int> row(m, 0);
        vector<int> col(n, 0);

        for (int i = 0; i < arr.size(); i++) {
            int x = arr[i];

            int r = pos[x].first;
            int c = pos[x].second;

            row[r]++;
            col[c]++;

            if (row[r] == n || col[c] == m) {
                return i;
            }
        }
        return -1;
    }
};