//problem: find the location from base(0) to other place which has exactly distance k
//solution: bfs then kept the distance in dist if it reach k then increase the answer
//warning: cannot use only one value to track k it is different between among many places.
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,e,k;
    cin>>n>>e>>k;
    vector<vector<int>> adj(n+1);
    for(int i=0;i<e;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int ans=0;
    queue<int> q;
    q.push(0);
    vector<int> dist(n+1,-1);
    dist[0]=0;
    while(!q.empty()){
        int place=q.front();
        q.pop();
        for(auto x:adj[place]){
            if(dist[x]==-1){
                dist[x]=dist[place]+1;
                if(dist[x]==k) ans++;
                q.push(x);
            }
            
        }
    }
    cout<<ans;

}