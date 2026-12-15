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
        for (auto u : adj[s])
        {
            if (visited[u])
                continue;
            visited[u] = true;
            q.push(u);
        }
    }
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<vector<int>>adj(edges.size()+1);
        for(auto x:edges){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
       vector<int>v1(2);
        for(auto x:edges){
            auto it1 = find(adj[x[0]].begin(),adj[x[0]].end(),x[1]);
            adj[x[0]].erase(it1);
            auto it2 = find(adj[x[1]].begin(),adj[x[1]].end(),x[0]);
            adj[x[1]].erase(it2);
             queue<int> q;
             vector<int> visited(edges.size()+1);
             visited[1]=1;
             q.push(1);
             bfs(visited, adj, q);
             bool c=0;
             for(int i=1;i<=edges.size();i++){
                if(!visited[i]){
                    c=1;
                }
             }
             if(c){
             adj[x[0]].push_back(x[1]);
             adj[x[1]].push_back(x[0]);
             continue;
             }
             v1[0]=x[0];
             v1[1]=x[1];
             break;
        }
        return v1;
    }
int main()
{
    int e;
    cin>>e;
    vector<vector<int>> edges(e, vector<int>(2));
    for (int i = e-1; i >=0; i--)
    {
        cin >> edges[i][0] >> edges[i][1];
    }
    vector<int> vec = findRedundantConnection(edges);
    for(auto x:vec){
        cout<<x<<" ";
    }
}