#include<bits/stdc++.h>
using namespace std;
int main (){
  int n;cin>>n;
  int arr[n];
  for(int i=0;i<n;i++)cin>>arr[i];
  int gblsum = arr[0];
  int currsum =arr[0];
  for(int i=1;i<n;i++){
    currsum=max(arr[i],currsum+arr[i]);
    gblsum=max(gblsum,currsum);
  }
  cout<<gblsum;
}