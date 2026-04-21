#include<bits/stdc++.h>
using namespace std;
int main(){
  int node,start;
  cout<<"Enter total node : ";cin>>node;
  int adj[node][node];
  for(int i=0;i<node;i++){
    for(int j=0;j<node;j++)cin>>adj[i][j];
  }
  bool visited[node]={false};
  queue<int>q;
  cin>>start;
  q.push(start);
  visited[start]=true;
  while(!q.empty()){
    int k=q.front();
    q.pop();
    cout<<k<<" ";
    for(int i=0;i<node;i++){
      if(!visited[i] && adj[k][i]==1){
        visited[i]=true;
        q.push(i);
      }
    }
  }
}