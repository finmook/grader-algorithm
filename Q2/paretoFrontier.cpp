#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin>>N;
    vector<pair<int,int>> v;
    for(int i=0;i<N;i++){
        int x,y;
        cin>>x>>y;
        v.push_back(make_pair(x,y));
    }
    int c=0;
    //O(N**2)
    // for(int i=0;i<N;i++){
    //     bool isPareto=true;
    //     for(int j=0;j<N;j++){
    //         if(j==i) continue;
    //         if(v[i].first<=v[j].first && v[i].second<=v[j].second ){
    //             isPareto=false;
    //             break;
    //         } 
    //     }
    //     if(isPareto) c++;
    // }
    sort(v.begin(),v.end(),greater<>());
    int maxY=-1e9;
    for(int i=0;i<N;i++){
        if(v[i].second>maxY) c++;
        maxY=max(maxY,v[i].second);
    }
    cout<<c<<endl;
}