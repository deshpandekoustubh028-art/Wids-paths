#include <iostream>
#include <vector>
using namespace std;
void dsf(vector<vector<int>> &adj, int index, vector<int> &visited, vector<int> &node)
{
    if (visited[index])
    {
        return;
    }
    for (int i = 0; i < adj[index].size(); i++)
    {
        if (!visited[index])
            node.push_back(index);
        visited[index] = 1;
        dsf(adj, adj[index][i], visited, node);
    }
    return;
}
vector<int> dfs(vector<vector<int>> &adj)
{
    vector<int> node;
    vector<int> visited(10000, 0);
    dsf(adj, 0, visited, node);
    return node;
}
int main()
{
    int v, e;
    cin >> v >> e;
    vector<vector<int>> adj(v);
    for (int i = 0; i < e; i++)
    {
        int temp1,temp2;
        cin >> temp1 >> temp2;
        adj[temp1].push_back(temp2);
        adj[temp2].push_back(temp1);
    }
    vector<int> node = dfs(adj);
    for (auto x : node)
    {
        cout << x << " ";
    }
}