#include <bits/stdc++.h>
using namespace std;

const int INF = 9999;

int main()
{
  int n;
  cin >> n;

  int cost[10][10];

  // Input adjacency matrix
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> cost[i][j];

      if (cost[i][j] == 0)
        cost[i][j] = INF;
    }
  }

  int visited[10] = {0};
  int mincost = 0;

  visited[1] = 1; // start from node 1

  int edge_count = 0;

  while (edge_count < n - 1)
  {
    int min = INF;
    int a = -1, b = -1;

    for (int i = 1; i <= n; i++)
    {
      if (visited[i])
      {
        for (int j = 1; j <= n; j++)
        {
          if (!visited[j] && cost[i][j] < min)
          {
            min = cost[i][j];
            a = i;
            b = j;
          }
        }
      }
    }

    if (a != -1 && b != -1)
    {
      cout << a << " - " << b << " : " << min << endl;
      mincost += min;
      visited[b] = 1;
      edge_count++;
    }
  }

  cout << "\nMinimum Cost = " << mincost << endl;

  return 0;
}