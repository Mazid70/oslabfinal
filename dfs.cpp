#include<bits/stdc++.h>
using namespace std;
int n, adj[100][100]; 
bool visited[100]={false};
void dfs(int s){
 cout<<s<<" ";
 visited[s] = true;
 for(int i=0;i<n;i++){
  if(adj[s][i]==1 && !visited[i]){
    dfs(i);
  }
 }
}
int main (){
 cin>>n;
 for(int i=0;i<n;i++){
  for(int j=0;j<n;j++)cin>>adj[i][j];
 }
 int start;cin>>start;
 dfs(start);
}