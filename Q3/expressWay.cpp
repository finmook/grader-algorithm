//problem:find the shortest way to go from town 0 to town 1 but there will be more edges added each year and we have to tell the minimum cost of each year
//solution:use disktra for each year
//knowledge: normal dijkstra
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n>>x;
    vector<vector<int>> c(n,vector<int>(n,1e9));
    vector<vector<int>> adj(n);
    c[1][0]=x;
    c[0][1]=x;
    adj[1].push_back(0);
    adj[0].push_back(1);
    for(int i=2;i<n;i++){
        int ki;
        cin>>ki;
        for(int j=0;j<ki;j++){
            int t,p;
            cin>>t>>p;
            c[i][t-1]=p;
            c[t-1][i]=p;
            adj[i].push_back(t-1);
            adj[t-1].push_back(i);
        }
        //dijkstra
        vector<int> dist(n,1e9);
        vector<int> prev(n,-1);
        set<pair<int,int>> s;
        s.insert(make_pair(0,0));
        while(!s.empty()){
            int T=(*s.begin()).first;
            int u=(*s.begin()).second;
            s.erase(s.begin());
            for(auto v:adj[u]){
                if(dist[v]>T+c[u][v]){
                    if(s.find(make_pair(dist[v],v))!=s.end()){
                        s.erase(make_pair(dist[v],v));
                    }
                    dist[v]=T+c[u][v];
                    prev[v]=u;
                    s.insert(make_pair(dist[v],v));
                }
            }
        }
        cout<<dist[1]<<" ";
    }
}