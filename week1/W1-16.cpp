#include <iostream>
#include <vector>
#include <utility>
using namespace std;
int orangesRotting(vector<vector<int>> &grid)
{
    vector<pair<int, int>> rotten;
    int count = 0;
    int m = grid.size();
    int n = grid[0].size();
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (grid[i][j] == 2)
            {
                rotten.push_back({i, j});
            }
            if (grid[i][j] == 1)
                count++;
        }
    }
    if (!count)
        return 0;
    int min = 0, prev_count;
    while (count)
    {
        for (auto k : rotten)
        {
            int x = k.first;
            int y = k.second;
            if (x - 1 >= 0 && grid[x - 1][y])
                grid[x - 1][y] = 2;
            if (x + 1 < m && grid[x + 1][y])
                grid[x + 1][y] = 2;
            if (y - 1 >= 0 && grid[x][y - 1])
                grid[x][y - 1] = 2;
            if (y + 1 < n && grid[x][y + 1])
                grid[x][y + 1] = 2;
        }
        prev_count = count;
        count = 0;
        rotten.erase(rotten.begin(), rotten.end());
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (grid[i][j] == 2)
                {
                    rotten.push_back({i, j});
                }
                if (grid[i][j] == 1)
                    count++;
            }
        }
        if (count == prev_count)
        {
            return -1;
        }
        min++;
    }
    return min;
}
int main()
{
    int m, n;
    cin >> m >> n;
    vector<vector<int>> grid(m, vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    int sol = orangesRotting(grid);
    cout << sol;
}
