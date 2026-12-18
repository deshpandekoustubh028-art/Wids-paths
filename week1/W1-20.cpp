#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int find(vector<int> &linked, int a)
{
    while (a != linked[a])
    {
        linked[a] = linked[linked[a]];
        a = linked[a];
    }
    return a;
}
void unite(vector<int> &linked, int a, vector<int> &size, int b)
{
    int x = find(linked, a);
    int y = find(linked, b);
    if (x == y)
        return;
    if (size[x] < size[y])
    {
        swap(x, y);
    }
    size[x] += size[y];
    linked[y] = x;
    return;
}
void Road(int n, vector<vector<int>> &roads)
{
    vector<int> linked(n + 1);
    vector<int> size(n + 1, 1);
    for (int i = 1; i <= n; i++)
        linked[i] = i;
    int count = n, max_size = 1;
    for (auto x : roads)
    {
        if (find(linked,x[0])!=find(linked,x[1]))
            count--;
        unite(linked, x[0], size, x[1]);
        max_size = max(max_size, size[find(linked, x[0])]);
        cout << count << " " << max_size << "\n";
    }
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> roads(m, vector<int>(2));
    for (int i = 0; i < m; i++)
    {
        cin >> roads[i][0] >> roads[i][1];
    }
    Road(n, roads);
}