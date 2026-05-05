/*
problem: find the possible bit string length n that not contain 101
solution: dynamic programming use the old value by use one for end with one and onezero if end with onezero
dp represent the number of string that not have 101
knowledge: think like tree
*/
#include<bits/stdc++.h>
using namespace std;
long long MOD=100000007;
long long solve(long long n,vector<long long> &dp,vector<long long> &one,vector<long long> &onezero){
    if(dp[n-1]!=-1) return dp[n-1];
    dp[n-1]=(solve(n-1,dp,one,onezero)*2%MOD-onezero[n-2]%MOD+MOD)%MOD;
    one[n-1]=(dp[n-2]%MOD-onezero[n-2]%MOD+MOD)%MOD;
    onezero[n-1]=one[n-2]%MOD;
    return dp[n-1];
}
/*void solve(long long oldest,long long older,long long n,long long count,long long &len){
    if(count==n){
        len++;
        return;
    }
    if(oldest==1 && older==0){
        solve(older,0,n,count+1,len);
    }else{
        solve(older,0,n,count+1,len);
        solve(older,1,n,count+1,len);
    }

    
}*/

int main(){
    long long n;
    cin>>n;
    vector<long long> one(n);
    vector<long long> onezero(n);
    vector<long long> dp(n,-1);
    dp[0]=2;
    dp[1]=4;
    dp[2]=7;
    one[0]=1;
    one[1]=2;
    one[2]=3;
    onezero[0]=0;
    onezero[1]=1;
    onezero[2]=2;
    long long ans=solve(n,dp,one,onezero);
    // solve(-1,-1,n,0,len);
    cout<<ans<<endl;
}