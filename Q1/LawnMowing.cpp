#include<bits/stdc++.h>
using namespace std;
//problem: there are A[0,...,n-1] and we want to cut grass not exceed cost b but most grass we must cut grass in continous subarray start from l or a , cost are A[l]+...+A[r]+(l-r+1)*k
//solution1: loop from left and plus until max but not exceed b
//solution2(100/100): kept the cost from start to block i in W[i] then use upperbound to find index but don't forget to -1.
//warning:W[a-1] if a==0 will have problem so don't forget to use if.

int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    long long n,m,k;
    cin>>n>>m>>k;
    vector<long long> A(n);
    vector<long long> W(n);
    long long w=0;
    for(long long i=0;i<n;i++){
        cin>>A[i];
        w+=A[i];
        W[i]=w+(i+1)*k;
    }

    // for(long long i=0;i<m;i++){
    //     long long a,b;
    //     cin>>a>>b;
    //     long long price=0;
    //     long long sum=0;
    //     for(long long j=a;j<A.size();j++){
    //         sum+=A[j];
    //         int pay=sum+(j-a+1)*k;
    //         if(pay>b){
    //             sum-=A[j];
    //             break;
    //         }
    //         price=pay;
    //     }
    //     cout<<sum<<"\n";
    // }
    for(long long i=0;i<m;i++){
        long long a,b;
        cin>>a>>b;
        long long idx;
        if(a>=1){
            idx=upper_bound(W.begin(),W.end(),b+W[a-1])-W.begin();
            idx-=1;
            if(idx!=-1) cout<<W[idx]-W[a-1]-(idx-(a-1))*k<<"\n";
            else cout<<0<<"\n";
        } 
        else{
            idx=upper_bound(W.begin(),W.end(),b)-W.begin();
            idx-=1;
            if(idx!=-1) cout<<W[idx]-(idx+1)*k<<"\n";
            else cout<<0<<"\n";
        } 
        
    }
}