#include<bits/stdc++.h>
using namespace std;
void seive(int n){
  vector<bool>isPrime(n+1,true);
  for(int i=2;i*i<=n;i++){
    if(isPrime[i]){
    for(int j=i*i;j<=n;j+=i){
      isPrime[j]=false;
    }
    }
  }
  for(int j=2;j<=n;j++){
    if(isPrime[j])cout<<j<<" ";
  }
}
int main(){
  int n;
  cin>>n;
  seive(n);
}