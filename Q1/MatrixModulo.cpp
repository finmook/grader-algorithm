
#include<bits/stdc++.h>
using namespace std;
vector<long long> mulMtx(vector<long long> m1,vector<long long> m2){
    vector<long long> result(4);
    result[0]=m1[0]*m2[0]+m1[1]*m2[2];
    result[1]=m1[0]*m2[1]+m1[1]*m2[3];
    result[2]=m1[2]*m2[0]+m1[3]*m2[2];
    result[3]=m1[2]*m2[1]+m1[3]*m2[3];
    return result;
}
vector<long long> solve(vector<long long> &A,long long n,long long k){
    if(n==1){
        vector<long long> v;
        for(long long i=0;i<A.size();i++){
            v.push_back(A[i]);
        }
        for(long long i=0;i<v.size();i++){
            v[i]=v[i]%k;
        } 
        return v;
    }
    vector<long long> res;
    vector<long long> sep=solve(A,n/2,k);
    if(n%2==0) res=mulMtx(sep,sep);
    else res=mulMtx(sep,solve(A,n/2+1,k));
    for(long long i=0;i<res.size();i++){
        res[i]=res[i]%k;
    }
    return res;
}
int main(){
    long long n,k;
    cin>>n>>k;
    vector<long long> A;
    for(int i=0;i<4;i++){
        long long ip;
        cin>>ip;
        A.push_back(ip);
    }
    vector<long long> ans=solve(A,n,k);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}