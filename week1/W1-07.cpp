#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void bfs(queue<int>q,vector<vector<int>>& edges,vector<int>&visited,vector<int>&node,int index){
    while(!q.empty()){
    int s = q.front();
    q.pop();
    node.push_back(s);
    for(auto i:edges[s]){
         if(visited[i])
         continue;
         visited[i]=1;
         q.push(i);
    }
    }
}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        queue<int>q;
        vector<int>visited(n);
        vector<int>node;
        q.push(source);
        visited[source]=1;
        for(int i=0;i<edges.size();i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        bfs(q,adj,visited,node,source);
        bool c=0;
        for(auto i:node){
            if(i==destination){
                c=1;
                break;
            }
            }
            if(!c)
            return 0;
            else {
                return 1;
            }
    }
int main()
{
   int n,e,source,destination;
   cin>>n>>e>>source>>destination;
    vector<vector<int>> edges(e, vector<int>(2));
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
    }
    bool i = validPath(n,edges,source,destination);
    cout<<i;
}