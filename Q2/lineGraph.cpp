#include<bits/stdc++.h>
using namespace std;
void dfs(int parent,int start,vector<vector<int>> &adj,vector<bool> &visited,bool &isLinear){
    if(visited[start]) return;
    if(adj[start].size()>2) isLinear=false; 
    visited[start]=true;
    for(int i=0;i<adj[start].size();i++){
       if(adj[start][i]!=parent && visited[adj[start][i]]) isLinear=false;
       if(!visited[adj[start][i]]) dfs(start,adj[start][i],adj,visited,isLinear);
    }
}
int main(){
  int v,e;
  cin>>v>>e;
  vector<vector<int>> adj(v);
  vector<bool> visited(v);
  int ans=0;
  for(int i=0;i<e;i++){
    int n1,n2;
    cin>>n1>>n2;
    adj[n1].push_back(n2);
    adj[n2].push_back(n1);
  }
  for(int i=0;i<v;i++){
    if(!visited[i]){
        bool isLinear=true;
        dfs(0,i,adj,visited,isLinear);
        if(isLinear) ans+=1;
    }
  }
  cout<<ans<<endl;

}