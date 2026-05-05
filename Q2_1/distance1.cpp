#include<bits/stdc++.h>
using namespace std;
const int MOD=1e8+7;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> dp(n+1);
    for(int i=1;i<=k;i++){
        dp[i]=i+1;
    }
    for(int i=k+1;i<=n;i++){
        dp[i]=(dp[i-k]%MOD+dp[i-1]%MOD)%MOD;
    }
    cout<<dp[n];
}