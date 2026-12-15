#include <iostream>
#include <vector>
#include <queue>
using namespace std;
class Solution {
public:
void bfs(vector<vector<int>>& graph,vector<pair<bool,bool>>&visited,bool &c,queue<int>&q){
    while(!q.empty()){
        int s = q.front();
        q.pop();
        for(auto x:graph[s]){
            if(visited[x].first){
                if(visited[x].second==visited[s].second){
                    c=1;
                    return;
                }
                else 
                continue;
            }
            visited[x].first=1;
            visited[x].second=!(visited[s].second);
            q.push(x); 
        }
    }
}
    bool isBipartite(vector<vector<int>>& graph) {
        int n =graph.size();
        vector<pair<bool,bool>>visited(n);
        bool c=0;
        for(int i=0;i<n;i++){
            if(visited[i].first)
            continue;
            visited[i].first =1;
            visited[i].second =0;
            queue<int>q;
            q.push(i);
            bfs(graph,visited,c,q);
            if(c)
            return 0;
        }
        return 1;
    }
};