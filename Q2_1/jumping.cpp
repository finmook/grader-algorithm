#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n+1);
    vector<int> cost(n+1,-1e9);
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cost[1]=a[1];
    for(int i=2;i<=n;i++){
        for(int j=1;j<=3;j++){
            if(i-j<=0) break;
            cost[i]=max(cost[i],cost[i-j]+a[i]);
        }
        
    }
    cout<<cost[n];

}
