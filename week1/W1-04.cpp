#include <iostream>
#include <vector>
#include <set>
using namespace std;
vector<int> findSmallestSetOfVertices(int n, vector<vector<int>> &edges)
{
    set<int> s;
    for (int i = 0; i < n; i++)
    {
        s.insert(i);
    }
    for (int i = 0; i < edges.size(); i++)
    {
        if (s.count(edges[i][1]))
            s.erase(edges[i][1]);
    }
    vector<int> v;
    for (auto x : s)
    {
        v.push_back(x);
    }
    return v;
}
int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> edges(e, vector<int>(2));
    for (int i = 0; i < e; i++)
    {
        cin >> edges[i][0] >> edges[i][1];
    }
    vector<int> set = findSmallestSetOfVertices(n, edges);
    cout << "[";
    for (int i = 0; i < set.size(); i++)
    {
        if (i == set.size() - 1)
            cout << set[i];
        else
            cout << set[i] << ",";
    }
    cout << "]";
}