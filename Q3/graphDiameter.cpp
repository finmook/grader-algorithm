//problem:find the maximum shortest path among every pairs of node
//solutiom: use floyd warshall then find max
//knowledge: floyd warshall
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n);
    vector<vector<int>> w(n,vector<int>(n,1e9));
    vector<vector<int>> dist(n,vector<int>(n,1e9));
    for(int i=0;i<m;i++){
        int a,b,c;
        cin>>a>>b>>c;
        adj[a-1].push_back(b-1);
        w[a-1][b-1]=c;
    }

    //floyd_warshall
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            dist[i][j]=w[i][j];
        }
    }
    for(int k=0;k<n;k++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i!=j && dist[i][j]!=1e9) ans=max(ans,dist[i][j]);
        }
    }
    cout<<ans<<endl;
}