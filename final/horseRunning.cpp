#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    long long sum=0;
    vector<tuple<int,int,int>> delta;
    for(int i=0;i<N;i++){
        int pi,si;
        cin>>pi>>si;
        delta.push_back({pi-si,pi,-si});
    }
    sort(delta.begin(),delta.end());
    int rank=1;
    for(auto [d,pi,si]:delta){
        si=-si;
        sum+=(pi*(rank-1));
        sum+=(si*(N-rank));
        rank++;
    }
    cout<<sum<<endl;
}