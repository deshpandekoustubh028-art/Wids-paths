#include <iostream>
#include <vector>
#include <queue>
#include <map>
using namespace std;
void bfs(vector<vector<int>> &adj, vector<bool> &visited, vector<int> &depth, queue<int> &q, int n)
{
    while (!q.empty())
    {
        int s = q.front();
        q.pop();
        bool c = 0;
        for (auto x : adj[s])
        {
            if (visited[x])
                continue;
            visited[x] = 1;
            q.push(x);
            depth[x] = depth[s] + 1;
            if (x == n)
            {
                c = 1;
                break;
            }
        }
        if (c)
            break;
    }
}
int shortestPathBinaryMatrix(vector<vector<int>> &grid)
{
    vector<pair<int, int>> zero;
    for (int i = 0; i < grid.size(); i++)
    {
        for (int j = 0; j < grid.size(); j++)
        {
            if (!grid[i][j])
                zero.push_back({i, j});
        }
    }
    if (grid[0][0] || grid[grid.size() - 1][grid.size() - 1])
    {
        return -1;
    }
    int n = grid.size();
    map<pair<int, int>, int> con;
    int ii = 0;
    for (auto k : zero)
    {
        con[k] = ii;
        ii++;
    }
    int m = con.size();
    vector<vector<int>> adj(m);
    for (auto k : zero)
    {
        int x = k.first;
        int y = k.second;
        for (int i = -1; i < 2; i++)
        {
            for (int j = -1; j < 2; j++)
            {
                if (!i && !j)
                    continue;
                else
                {
                    if (x + i >= 0 && x + i < n && y + j >= 0 && y + j < n)
                    {
                        if (grid[x + i][y + j] == 0)
                        {
                            adj[con[k]].push_back(con[{x + i, y + j}]);
                            adj[con[{x + i, y + j}]].push_back(con[k]);
                        }
                    }
                }
            }
        }
    }
    vector<int> depth(m, 0);
    depth[0] = 1;
    vector<bool> visited(m, 0);
    queue<int> q;
    q.push(0);
    visited[0] = 1;
    bfs(adj, visited, depth, q, m - 1);
    if (depth[m - 1])
        return depth[m - 1];
    else
        return -1;
}
int main()
{
    int n;
    cin >> n;
    vector<vector<int>> grid(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    int x = shortestPathBinaryMatrix(grid);
    cout << x;
}