#include <iostream>
#include <vector>
using namespace std;
void island(vector<vector<char>> &grid, vector<vector<bool>> &visited, int row, int col)
{
    if (row > grid.size() - 1 || row < 0 || col > grid[0].size() - 1 || col < 0)
        return;
    else if (visited[row][col])
        return;
    else if (grid[row][col] == '0')
        return;
    else
    {
        visited[row][col] = 1;
        island(grid, visited, row + 1, col);
        island(grid, visited, row - 1, col);
        island(grid, visited, row, col + 1);
        island(grid, visited, row, col - 1);
    }
}
int numIslands(vector<vector<char>> &grid)
{
    int count = 0;
    vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
    for (int i = 0; i < grid.size(); i++)
    {
        for (int j = 0; j < grid[0].size(); j++)
        {
            if (grid[i][j] == '0')
                continue;
            else if (!visited[i][j])
            {
                island(grid, visited, i, j);
                count++;
            }
        }
    }
    return count;
}
int main()
{
    int m, n;
    cin >> m >> n;
    vector<vector<char>> grid(m, vector<char>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    int isle = numIslands(grid);
    cout << isle;
}