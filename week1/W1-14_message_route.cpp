#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;
void bfs(vector<vector<int>> &adj, queue<pair<int, int>> &q, vector<bool> &visited, vector<int> &depth, int n)
{
    while (!q.empty())
    {
        pair<int, int> s = q.front();
        q.pop();
        bool c = 0;
        for (auto x : adj[s.first])
        {
            if (visited[x])
            {
                continue;
            }
            visited[x] = 1;
            q.push({x, s.second + 1});
            depth[x] = s.second + 1;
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
int main()
{
    int v, e;
    cin >> v >> e;
    vector<vector<int>> adj(v + 1);
    for (int i = 0; i < e; i++)
    {
        int temp1, temp2;
        cin >> temp1 >> temp2;
        adj[temp1].push_back(temp2);
        adj[temp2].push_back(temp1);
    }
    vector<bool> visited(v + 1, 0);
    vector<int> depth(v + 1, 0);
    queue<pair<int, int>> q;
    q.push({1, 1});
    visited[1] = 1;
    depth[1] = 1;
    bfs(adj, q, visited, depth, v);
    int x = v;
    if (!depth[v])
    {
        cout << "IMPOSSIBLE";
    }
    else
    {
        vector<int> min_path;
        min_path.push_back(v);
        while (depth[x] != 1)
        {
            for (auto i : adj[x])
            {
                if (depth[i] == (depth[x] - 1))
                {
                    min_path.push_back(i);
                    x = i;
                    break;
                }
            }
        }
        cout<<depth[v]<<"\n";
        for (int i=depth[v]-1;i>=0;i--)
        {
            cout <<min_path[i]<< " ";
        }
    }
}