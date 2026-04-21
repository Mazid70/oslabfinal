#include <stdio.h>
#include <stdlib.h>

int my_min(int a, int b)
{
  if (a < b)
    return a;
  else
    return b;
}

void floyds(int dist[10][10], int n)
{
  int i, j, k;

  for (k = 1; k <= n; k++)
  {
    for (i = 1; i <= n; i++)
    {
      for (j = 1; j <= n; j++)
      {
        dist[i][j] = my_min(dist[i][j], dist[i][k] + dist[k][j]);
      }
    }
  }
}

int main()
{
  int n, i, j;
  int dist[10][10];

  printf("Enter the number of nodes: ");
  scanf("%d", &n);

  printf("Enter the distance matrix:\n");
  for (i = 1; i <= n; i++)
  {
    for (j = 1; j <= n; j++)
    {
      scanf("%d", &dist[i][j]);
      if (i == j)
        dist[i][j] = 0;
      else if (dist[i][j] == 0)
        dist[i][j] = 9999;
    }
  }

  floyds(dist, n);

  printf("The all pairs shortest paths:\n");
  for (i = 1; i <= n; i++)
  {
    for (j = 1; j <= n; j++)
    {
      printf("%d\t", dist[i][j]);
    }
    printf("\n");
  }

  return 0;
}
