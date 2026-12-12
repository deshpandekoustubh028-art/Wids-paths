#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<vector<int>> printGraph(int V, vector<vector<int>> &edges)
{
    vector<vector<int>> a_list(V);
    for (int i = 0; i < edges.size(); i++)
    {
        a_list[edges[i][0]].push_back(edges[i][1]);
        a_list[edges[i][1]].push_back(edges[i][0]);
    }
    return a_list;
}
int main()
{
    int v, e;
    cin >> v >> e;
    vector<vector<int>> edges(e, vector<int>(2));
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
    }
    vector<vector<int>> a_list = printGraph(v, edges);
    cout << "[";
    for (int i = 0; i < a_list.size(); i++)
    {
        cout << "[";
        sort(a_list[i].begin(),a_list[i].end());
        for (int x = 0; x < a_list[i].size(); x++)
        {
            if (x == a_list[i].size() - 1)
                cout << a_list[i][x];
            else
                cout << a_list[i][x] << ",";
        }
        if (i == a_list.size() - 1)
            cout << "]";
        else
            cout << "],";
    }
    cout << "]";
}