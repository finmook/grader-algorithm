//goat duel
#include<bits/stdc++.h>
using namespace std;
int main(){
    long long N;
    cin>>N;
    vector<long long> a(N+1);
    for(long long i=1;i<=N;i++){
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    if(N<2) cout<<0<<endl;
    else{
        long long ans=0;
        for(long long i=1;i<N;i++){
            ans+=(a[i]*a[i+1]);
        }
        cout<<ans<<endl;
        
    }

}