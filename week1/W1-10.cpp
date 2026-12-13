#include <iostream>
#include <vector>
using namespace std;
void dsf(vector<vector<int>> &adj, int index, vector<bool> &visited)
{
    if (visited[index])
    {
        return;
    }
    for (int i = 0; i < adj[index].size(); i++)
    {
        visited[index] = 1;
        dsf(adj, adj[index][i], visited);
    }
    return;
}
    int findCircleNum(vector<vector<int>> &isConnected)
    {
        vector<vector<int>>circle(isConnected.size());
        for(int i=0;i<isConnected.size();i++){
            for(int j=0;j<isConnected.size();j++){
                if(isConnected[i][j]){
                    circle[i].push_back(j);
                }
            }
        }
        vector<bool>visited(isConnected.size(),0);
        int c=0;
        for(int i=0;i<isConnected.size();i++){
              if(!visited[i]){
                c++;
                dsf(circle,i,visited);
              }
        }
        return c;
    }
int main()
{
    int n;
    cin >> n;
    vector<vector<int>> vec(n, vector<int>(n));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> vec[i][j];
        }
    }
    int x = findCircleNum(vec);
    cout << x;
}