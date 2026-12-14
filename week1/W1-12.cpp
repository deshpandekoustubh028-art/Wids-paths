#include <iostream>
#include <vector>
using namespace std;
void island(vector<vector<int>> &grid, vector<vector<bool>> &visited, int row, int col, int &count)
{
    if (row > grid.size() - 1 || row < 0 || col > grid[0].size() - 1 || col < 0)
        return;
    else if (visited[row][col])
        return;
    else if (grid[row][col] == 0)
        return;
    else
    {
        visited[row][col] = 1;
        count++;
        island(grid, visited, row + 1, col, count);
        island(grid, visited, row - 1, col, count);
        island(grid, visited, row, col + 1, count);
        island(grid, visited, row, col - 1, count);
    }
}
int maxAreaOfIsland(vector<vector<int>> &grid)
{
    int count = 0;
    vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
    for (int i = 0; i < grid.size(); i++)
    {
        for (int j = 0; j < grid[0].size(); j++)
        {
            if (grid[i][j] == 0)
                continue;
            else if (!visited[i][j])
            {
                int c = 0;
                island(grid, visited, i, j, c);
                count = max(count, c);
            }
        }
    }
    return count;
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
    int area = maxAreaOfIsland(grid);
    cout << area;
}