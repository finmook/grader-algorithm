//problem: this tree have 1 cycle because has n edges. we want to know the size of that cycle
//solution: dfs until find the node that already pass that on it own path
//knowledge: normally we use visited if already visited we not go but in this we also check if it is parent or not if it is parent then fine
#include<bits/stdc++.h>
using namespace std;
int dfs(int n,vector<int> &dist,vector<int> &parent,vector<vector<int>> &adj,bool &isDetected){
    if(n==0) dist[n]=0;
    for(auto x:adj[n]){
        if(dist[x]==-1){
            dist[x]=dist[n]+1;
            parent[x]=n;
            int ret=dfs(x,dist,parent,adj,isDetected);
            if(isDetected) return ret;
        }
        else if(x!=parent[n]){
            isDetected=true;
            return dist[n]+1-dist[x];
        }
    }
    return -1;
}
int main(){
  int n;
  cin>>n;
  vector<vector<int>> adj(n);
  vector<int> dist(n,-1);
  vector<int> parent(n,-1);
  for(int i=0;i<n;i++){
    int x,y;
    cin>>x>>y;
    adj[x].push_back(y);
    adj[y].push_back(x);
  }
//   stack<int> s;
//   s.push(0);
//   dist[0]=0;
  bool isDetected=false;
  int ans=dfs(0,dist,parent,adj,isDetected);
//   while(!s.empty()){
//     int node=s.top();
//     s.pop();
//     for(auto x:adj[node]){
//         if(dist[x]==-1){
//             dist[x]=dist[node]+1;
//             parent[x]=node;
//             s.push(x);
//         }
//         else if(x!=parent[node]){
//             ans=dist[node]+1-dist[x];
//             isDetected=true;
//             break;
//         }
//     }
//     if(isDetected) break;
//   }
 
  cout<<ans;
}