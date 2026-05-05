#include<bits/stdc++.h>
using namespace std;
void bruteForce(int &diff,int len,int choosen,int sum,int n,int m,int k,vector<int> &choose,vector<int> &A,vector<vector<bool>> &dp){
    if(len==n && choosen<m) return;
    if(choosen==m){
        diff=min(diff,abs(sum-k));
        return;
    }
    if(m-choosen>n-len) return;
    choose[len]=1;
    if(choosen<m){
        bruteForce(diff,len+1,choosen+1,sum+A[len],n,m,k,choose,A,dp);
    }
    choose[len]=0;
    bruteForce(diff,len+1,choosen,sum,n,m,k,choose,A,dp);

}
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> A(n);
    vector<int> choose(n);
    int totalSum=0;
    for(int i=0;i<n;i++){
        cin>>A[i];
        totalSum+=A[i];
    }
    vector<vector<bool>> dp(m+1,vector<bool>(totalSum+1,false));
    dp[0][0]=true;
    for(auto x:A){
        for(int i=m;i>0;i--){
            for(int j=totalSum;j>=x;j--){
                if(dp[i-1][j-x]) dp[i][j]=true;
            }
        }
    }
    int diff=1e9;
    // bruteForce(diff,0,0,0,n,m,k,choose,A,dp);
    for(int i=0;i<=totalSum;i++){
        if(dp[m][i]) diff=min(abs(i-k),diff);
    }
    cout<<diff<<endl;
}