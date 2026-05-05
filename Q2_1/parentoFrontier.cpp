#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        v.push_back(make_pair(x,y));
    }
    sort(v.begin(),v.end(),greater<>());
    int maxY=-1e9;
    int c=0;
    for(auto x:v){
        if(x.second>=maxY) c++;
        maxY=max(maxY,x.second);
    }
    cout<<c<<endl;

}