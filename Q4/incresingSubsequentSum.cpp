#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    vector<int> dp(N+1);
    dp[0]=1;
    for(int i=1;i<=N;i++){
        for(int j=i;j<=N;j++){
            dp[j]+=dp[j-i];
        }
    }
    cout<<dp[N];

}