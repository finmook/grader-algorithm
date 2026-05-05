#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> start;
    vector<int> c(n);
    vector<vector<int>> adj(n);
    for(int i=0;i<k;i++){
        int beingAttack;
        cin>>beingAttack;
        start.push_back(beingAttack);
    }
    for(int i=0;i<n;i++){
        cin>>c[i];
    }
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    //dijkstra
    vector<int> dist(n,1e9);
    set<pair<int,int>> s;
    for(auto x:start){
        dist[x]=c[x];
        s.insert(make_pair(c[x],x));
    }
    while(!s.empty()){
        int T=(*s.begin()).first;
        int u=(*s.begin()).second;
        s.erase(s.begin());
        for(auto x:adj[u]){
            if(dist[x]>T+c[x]){
                s.erase(make_pair(dist[x],x));
                dist[x]=T+c[x];
                s.insert(make_pair(dist[x],x));
            }
        }
    }
    int time=-1e9;
    for(auto x:dist){
        time=max(time,x);
    }
    cout<<time;

}