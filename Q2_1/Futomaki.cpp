#include<bits/stdc++.h>
using namespace std;
int futomaki(int l,int r,int start,int ends,vector<int> &A,vector<vector<int>> &dp){
    if(l==r){
        return dp[l][r];
    }
    if(r-l==1){
        dp[l][r]=max(A[l],A[r]);
        return dp[l][r];
    }
    int first,second,third;
    if(l+2<=ends && dp[l+2][r]>0) first=max(A[l],A[l+1])+dp[l+2][r];
    else first=max(A[l],A[l+1])+futomaki(l+2,r,start,ends,A,dp);
    if(r-2>=start && dp[l][r-2]>0) second=max(A[r],A[r-1])+dp[l][r-2];
    else second=max(A[r],A[r-1])+futomaki(l,r-2,start,ends,A,dp);
    if(l+1<=ends && r-1>=start && dp[l+1][r-1]>0) third=max(A[l],A[r])+dp[l+1][r-1];
    else third=max(A[l],A[r])+futomaki(l+1,r-1,start,ends,A,dp);
    dp[l][r]=max(first,max(second,third));
    return dp[l][r];
}
int main(){
    int n;
    cin>>n;
    vector<int> A(n);
    vector<vector<int>> dp(n,vector<int>(n));
    for(int i=0;i<n;i++){
        cin>>A[i];
        dp[i][i]=A[i];
    }
    int ans=futomaki(0,n-1,0,n-1,A,dp);
    cout<<ans<<endl;
}