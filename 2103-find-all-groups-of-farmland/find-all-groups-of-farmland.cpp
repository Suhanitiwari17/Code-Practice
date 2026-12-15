
class Solution {
public:
    int n, m;

    void dfs(int i, int j, vector<vector<int>>& land, int& r, int& c) {
        if (i < 0 || j < 0 || i >= n || j >= m || land[i][j] == 0)
            return;

        land[i][j] = 0;

        r = max(r, i);
        c = max(c, j);

        dfs(i + 1, j, land, r, c);
        dfs(i - 1, j, land, r, c);
        dfs(i, j + 1, land, r, c);
        dfs(i, j - 1, land, r, c);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        n = land.size();
        m = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 1) {
                    int r = i, c = j;

                    dfs(i, j, land, r, c);

                    ans.push_back({i, j, r, c});
                }
            }
        }

        return ans;
    }
};
