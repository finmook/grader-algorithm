#include<bits/stdc++.h>
using namespace std;
int MOD=100000007;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> dp(n+1);
    for(int i=1;i<=k;i++){
        dp[i]=i+1;
    }
    for(int i=k+1;i<=n;i++){
        dp[i]=(dp[i-1]%MOD+dp[i-k]%MOD)%MOD;
    }
    cout<<dp[n];
}