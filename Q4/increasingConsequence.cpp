#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    map<long long,long long> m;
    vector<pair<int,int>> v;
    for(int i=0;i<N;i++){
        int x;
        cin>>x;
        m[x]++;
    }
    for(auto x:m){
        v.push_back(make_pair(x.second,x.first));
    }
    sort(v.begin(),v.end());
    long long ans=0;
    for(int i=v.size()-1;i>=0;i--){
        if(v[i].first>1) ans+=pow(v[i].first,2);
    }
    cout<<ans<<endl;
}