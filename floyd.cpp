#include<bits/stdc++.h>
using namespace std;
const int INF = 1e9; 
int main()
{
  int n;
  cin>>n;
  int adj[n][n];
  for(int i=0;i<n ;i++){
    for(int j=0;j<n;j++){
      cin>>adj[i][j];
      if(i==j)adj[i][j]==0;
      else if(adj[i][j]==0)adj[i][j]=INF;
    
    }
  }
  for(int k=0;k<n;k++){
  for(int i=0;i<n;i++){
  for (int j=0;j<n;j++){
    adj[i][j]=min(adj[i][j],adj[i][k]+adj[k][j]);
  }
}
}
cout<<endl;
for (int i = 0; i < n; i++)
{
  for (int j = 0; j < n; j++)
  {
    if (adj[i][j] == INF)
      cout << "INF ";
    else
      cout << adj[i][j] << " ";
  }
  cout << endl;
}
}