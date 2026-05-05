//problem:There are n servers in our university network, numbered 0 to n-1. These servers
//are connected by m network cables. There are some hacker trying to gain access of our
//network. The hacker launch a virus that trying to hack k servers immediately. Each server
//has different defensive system. It takes c[i] seconds for the virus to hack into server #i.
//Once infected, the virus will use the server as a base and it will try to hack all neighbor
//servers. Two servers are neighbor when they have a network cable directly connecting
//them together.
//Your task is to find the earliest time that all servers in the network has been
//hacked.
//solution:use dijkstra but there are many start points so just insert many of its into set
//knowledge:
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> start;
    vector<int> c(n);
    vector<vector<int>> adj(n);
    for(int i=0;i<k;i++){
        int attacked;
        cin>>attacked;
        start.push_back(attacked);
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
    int time=0;
    vector<int> prev(n,-1);
    vector<int> dist(n,1e9);
    set<pair<int,int>> s;
    for(auto x:start){
        s.insert(make_pair(c[x],x));
        dist[x]=c[x];
    }
    while(!s.empty()){
        int t=(*s.begin()).first;
        int u=(*s.begin()).second;
        s.erase(s.begin());
        for(auto x:adj[u]){
            if(dist[x]>t+c[x]){
                if(s.find(make_pair(dist[x],x))!=s.end()) s.erase(make_pair(dist[x],x));
                dist[x]=t+c[x];
                prev[x]=u;
                s.insert(make_pair(dist[x],x));
            }
        }
    }
    int maxs=0;
    for(int i=0;i<n;i++){
        maxs=max(maxs,dist[i]);
    }
    cout<<maxs<<endl;
}