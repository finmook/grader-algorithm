//problem: give the possible start nodes and destination want then find which start has shortest path for the destination then print out the length
//(directed graph and has weight on each edges)
//solution: use bellman ford but flip the direction on graph and using the destination as start points
//warning: u should not use w[a][b] to keep weight but embed the weight in edges so that it took less memory and time(to pass 100)
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n,m,k;
    cin>>n>>m>>k;
    int v;
    cin>>v;
    vector<int> start(k);
    // vector<vector<int>> adj(n);
    vector<tuple<int,int,int>> edges;
    // vector<vector<int>> w(n,vector<int>(n,1e9));
    // vector<vector<int>> dist(n,vector<int>(n));
    vector<int> dist(n,1e9);
    vector<int> prev(n,-1);
    for(int i=0;i<k;i++){
        cin>>start[i];
    }
    for(int i=0;i<m;i++){
        int a,b,wg;
        cin>>a>>b>>wg;
        // w[b][a]=wg;
        edges.push_back({b,a,wg});
        // adj[b].push_back(a);
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         dist[i][j]=w[i][j];
    //     }
    // }
    // for(int k=0;k<n;k++){
    //     for(int i=0;i<n;i++){
    //         for(int j=0;j<n;j++){
    //             dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
    //         }
    //     }
    // }
    // int ans=1e9;
    // for(int i=0;i<start.size();i++){
    //     ans=min(dist[start[i]][v],ans);
    // }
    // cout<<ans<<endl;
    dist[v]=0;
    for(int i=1;i<=n-1;i++){
        for(auto [before,after,w]:edges){
            if(dist[before]!=1e9 && dist[after]>dist[before]+w){
                dist[after]=dist[before]+w;
                prev[after]=before;
            }
        }
    }
    int ans=1e9;
    for(int i=0;i<start.size();i++){
        ans=min(ans,dist[start[i]]);
    }
    cout<<ans<<endl;

}