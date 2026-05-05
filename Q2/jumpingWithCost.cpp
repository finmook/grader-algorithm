#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> a(n+1);
    vector<int> b(k+1);
    vector<int> cost(n+1,-1e9);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=k;i++){
        cin>>b[i];
    }
    cost[1]=a[1];
    for(int i=2;i<=n;i++){
        for(int j=1;j<=k;j++){
            if(i-j<1) break;
            cost[i]=max(cost[i],cost[i-j]-b[j]+a[i]);
        }
        // cout<<i<<":"<<cost[i]<<endl;
    }
    cout<<cost[n]<<endl;


}