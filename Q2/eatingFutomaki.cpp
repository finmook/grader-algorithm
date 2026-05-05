#include<bits/stdc++.h>
using namespace std;
int recur(vector<int> &v,vector<vector<int>> &dp,int start,int end){
    if(start==end){
        dp[start][end]=v[start];
        return v[start];
    }
    if(end-start==1){
        dp[start][end]=max(v[start],v[end]);
        return dp[start][end];
    }
    int first,second,third;
    if((start+2<=end) && dp[start+2][end]>0) first=max(v[start],v[start+1])+dp[start+2][end];
    else first=max(v[start],v[start+1])+recur(v,dp,start+2,end);
    if((end-2)>=start && dp[start][end-2]>0) second=max(v[end-1],v[end])+dp[start][end-2];
    else second=max(v[end],v[end-1])+recur(v,dp,start,end-2);
    if(start+1<=end && end-1>=start &&dp[start+1][end-1]>0) third=max(v[start],v[end])+dp[start+1][end-1];
    else third=max(v[start],v[end])+recur(v,dp,start+1,end-1);
    dp[start][end]=max(max(first,second),third);
    return dp[start][end];
}
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    vector<vector<int>> dp(n,vector<int>(n));
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int ans=recur(v,dp,0,n-1);
    cout<<ans<<endl;
}