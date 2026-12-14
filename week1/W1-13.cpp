#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    void dfs(vector<vector<int>> &adj, vector<bool> &visited, vector<int> &node, int index)
    {
        if (visited[index])
        {
            return;
        }
        visited[index] = 1;
        node.push_back(index);
        for (int i = 0; i < adj[index].size(); i++)
        {
            dfs(adj, visited, node, adj[index][i]);
        }
    }
    bool isCycle(vector<vector<int>> &adj)
    {
        if (!adj.size())
        {
            return false;
        }
        vector<bool> visited(adj.size());
        for (int i = 0; i < adj.size(); i++)
        {
            if (!visited[i])
            {
                int count = 0;
                vector<int> node;
                dfs(adj, visited, node, i);
                for (auto x : node)
                {
                    for (auto i : adj[x])
                    {
                        count++;
                    }
                }
                if (count / 2 >= node.size())
                {
                    return true;
                }
                else
                {
                    continue;
                }
            }
        }
        return false;
    }
};