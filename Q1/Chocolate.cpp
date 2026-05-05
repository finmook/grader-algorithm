//problem: have chocolate in n parts u can eat its from each side for x pieces which x can
// be the value in set s u have to find how many pattern can u eat these chocolate
//solution1(brute force)get 60/100(slow): loop through the way u can eat then if eat all piece u plus the pattern by 1
//solution2(dp): the pattern of i pieces chocolate is the pattern of summation of pattern[i-member of s] because we
//can think like we fix s[j] for last value then keep the pattern[i-s[j]] for the rest.
#include<bits/stdc++.h>
using namespace std;
int MOD=1000003;
// first method only divide and conquere but this problem must use dynamic programming to pass 100/100 normal only 60/100
// void chocolate(int n,int count,set<int> &s,int &pattern){
//     if(count==n){
//         pattern=(pattern+1)%MOD;
//         return;
//     }
//     for(auto it=s.begin();it!=s.end();it++){
//         if(count+(*it)>n) continue;
//         chocolate(n,count+(*it),s,pattern);
//     }
// }
int main(){
    int n,k;
    cin>>n>>k;
    set<int> s;
    vector<int> dp(n+1);
    for(int i=0;i<k;i++){
        int ip;
        cin>>ip;
        s.insert(ip);
        dp[ip]=1;
    }
    // int pattern=0;
    // chocolate(n,0,s,pattern);
    // cout<<pattern;
    for(int i=1;i<=n;i++){
        for(auto it=s.begin();it!=s.end();it++){
            if(i+*(it)<=n) dp[i+*(it)]=(dp[i+*(it)]%MOD+dp[i]%MOD)%MOD;
        }
    }
    cout<<dp[n]<<endl;

}