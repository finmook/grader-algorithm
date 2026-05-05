#include<bits/stdc++.h>
#define ll long long
using namespace std;
long long MOD=1e9+7;

int main(){
    long long n;
    cin>>n;
    vector<vector<long long>> dp(n+1,vector<long long>(3));
    vector<long long> ans(n+1);
    dp[1][0]=1;
    dp[1][1]=1;
    dp[1][2]=1;
    ans[1]=3;
    for(long long i=2;i<=n;i++){
        dp[i][0]=(dp[i-1][0]%MOD+dp[i-1][1]%MOD+dp[i-1][2]%MOD)%MOD;
        dp[i][1]=(dp[i-1][0]%MOD+dp[i-1][2]%MOD)%MOD;
        dp[i][2]=(dp[i-1][0]%MOD+dp[i-1][1]%MOD)%MOD;
        ans[i]=(dp[i][0]%MOD+dp[i][1]%MOD+dp[i][2]%MOD)%MOD;
    }
    cout<<ans[n]%MOD;
}