#include<bits/stdc++.h>
using namespace std;
int MOD=32717;
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int n,k;
  cin>>n>>k;
  vector<int> R(n+1);
  for(int i=1;i<=k;i++){
    cin>>R[i];
    cout<<R[i]<<" ";
  } 
  for(int i=k+1;i<=n;i++){
    int pi;
    cin>>pi;
    for(int j=0;j<pi;j++){
        int x;
        cin>>x;
        if(i-x>=0) R[i]=((R[i]%MOD)+(R[i-x]%MOD))%MOD;
    }
    cout<<R[i]<<" ";
  }

}