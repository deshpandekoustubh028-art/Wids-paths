#include <iostream>
#include <vector>
using namespace std;
void fill(vector<vector<int>> &image, int sr, int sc, int color, int c, int m, int n, vector<vector<int>> &visited)
{
    if (image[sr][sc] == c)
    {
        image[sr][sc] = color;
        visited[sr][sc] = 1;
        if (sr != m - 1 && !visited[sr + 1][sc])
        {
            fill(image, sr + 1, sc, color, c, m, n, visited);
        }
        if (sr != 0 && !visited[sr - 1][sc])
        {
            fill(image, sr - 1, sc, color, c, m, n, visited);
        }
        if (sc != n - 1 && !visited[sr][sc + 1])
        {
            fill(image, sr, sc + 1, color, c, m, n, visited);
        }
        if (sc != 0 && !visited[sr][sc - 1])
        {
            fill(image, sr, sc - 1, color, c, m, n, visited);
        }
    }
    else
    {
        return;
    }
}
vector<vector<int>> floodFill(vector<vector<int>> &image, int sr, int sc, int color)
{
    int m = image.size();
    int n = image[0].size();
    vector<vector<int>> visited(m, vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            visited[i][j] = 0;
        }
    }
    int c = image[sr][sc];
    fill(image, sr, sc, color, c, m, n, visited);
    return image;
}
int main()
{
    int m, n, sr, sc, color;
    cin >> m >> n >> sr >> sc >> color;
    vector<vector<int>> image(m, vector<int>(n));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> image[i][j];
        }
    }
    vector<vector<int>> new_image = floodFill(image, sr, sc, color);
    for (auto x : new_image)
    {
        for (auto i : x)
        {
            cout << i << " ";
        }
        cout << "\n";
    }
}