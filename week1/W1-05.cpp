#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void bfs(vector<int> &visited, vector<vector<int>> &adj, queue<int> q)
{
    while (!q.empty())
    {
        int s = q.front();
        q.pop();
        cout << s << " ";
        for (auto u : adj[s])
        {
            if (visited[u])
                continue;
            visited[u] = true;
            q.push(u);
        }
    }
}
int main()
{
    int v, e;
    cin >> v >> e;
    vector<vector<int>> edges(e, vector<int>(2));
    vector<vector<int>> adj(v);
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
        adj[edges[i][0]].push_back(edges[i][1]);
        adj[edges[i][1]].push_back(edges[i][0]);
    }
    queue<int> q;
    vector<int> visited(v);
    visited[0]=1;
    q.push(0);
    bfs(visited, adj, q);
}