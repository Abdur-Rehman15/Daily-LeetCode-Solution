class Solution {
public:
    bool isValid(vector<vector<int>>& land, int i, int j) {
        return i < land.size() && i > -1 && j < land[0].size() && j > -1;
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m = land.size(), n = land[0].size();
        int dx[] = {1, 0, -1, 0};
        int dy[] = {0, 1, 0, -1};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] < 1) continue;
                int one = i, two = j, three = i, four = j;
                queue<pair<int, int>> bfs;
                bfs.push({i, j});
                land[i][j] = -1;
                while (!bfs.empty()) {
                    auto temp = bfs.front();
                    bfs.pop();
                    int row = temp.first, col = temp.second;
                    three = max(three, row);
                    four = max(four, col);
                    for (int z = 0; z < 4; z++) {
                        int r = dx[z], c = dy[z];
                        if (isValid(land, row + r, col + c) &&
                            land[row + r][col + c] > 0) {
                            bfs.push({row + r, col + c});
                            land[row + r][col + c] = -1;
                        }
                    }
                }
                res.push_back({one, two, three, four});
            }
        }
        return res;
    }
};
