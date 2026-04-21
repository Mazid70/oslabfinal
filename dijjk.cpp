#include <bits/stdc++.h>
using namespace std;

const int INF = 9999;

int main()
{
  int n, s;
  int cost[10][10], dist[10], visited[10];

  cin >> n;

  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> cost[i][j];

      if (i == j)
        cost[i][j] = 0;
      else if (cost[i][j] == 0)
        cost[i][j] = INF;
    }
  }

  cin >> s;

  for (int i = 1; i <= n; i++)
  {
    dist[i] = cost[s][i];
    visited[i] = 0;
  }

  dist[s] = 0;
  visited[s] = 1;

  for (int count = 1; count <= n - 1; count++)
  {

    int v = -1;
    int mn = INF;

    // find minimum using min()
    for (int i = 1; i <= n; i++)
    {
      if (!visited[i])
      {
        mn = min(mn, dist[i]);
      }
    }

    // now find which node has that minimum
    for (int i = 1; i <= n; i++)
    {
      if (!visited[i] && dist[i] == mn)
      {
        v = i;
        break;
      }
    }

    if (v == -1)
      break;

    visited[v] = 1;

    for (int i = 1; i <= n; i++)
    {
      if (!visited[i] && cost[v][i] != INF)
      {
        dist[i] = min(dist[i], dist[v] + cost[v][i]);
      }
    }
  }

  cout << "\nShortest Paths:\n";
  for (int i = 1; i <= n; i++)
  {
    if (i != s)
      cout << s << " -> " << i << " = " << dist[i] << endl;
  }

  return 0;
}