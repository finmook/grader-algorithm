#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long n,m,k;
    cin>>n>>m>>k;
    vector<long long> A(n);
    vector<long long> cost(n);
    vector<long long> grass(n); 
    for(long long i=0;i<n;i++){
        cin>>A[i];
        if(i==0) {
            cost[i]=A[i]+k;
            grass[i]=A[i];
        }
        else{
            cost[i]=cost[i-1]+A[i]+k;
            grass[i]=grass[i-1]+A[i];
        } 
    }
    for(long long i=0;i<m;i++){
        long long a,b;
        cin>>a>>b;
        if(a!=0){
            auto it=upper_bound(cost.begin(),cost.end(),cost[a-1]+b);
            long long idx=it-cost.begin()-1;
            cout<<grass[idx]-grass[a-1]<<"\n";
        } 
        else{
            auto it=upper_bound(cost.begin(),cost.end(),b);
            long long idx=it-cost.begin()-1;
            cout<<grass[idx]<<"\n";
        } 

    }

}