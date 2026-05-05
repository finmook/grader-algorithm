#include<bits/stdc++.h>
using namespace std;
int dfs(int parent,int start,int destination,vector<bool> &visited,vector<vector<int>> &adj,vector<vector<int>> adjmtx,int distance){
    if(start==destination){
        return distance;
    }
    int m=1e9;
    for(auto x:adj[start]){
        if(!visited[x] && x!=parent){
            visited[x]=true;
            m=min(m,dfs(start,x,destination,visited,adj,adjmtx,distance+adjmtx[start][x]));
            visited[x]=false;
        }
    }
    return m;
}
int main(){
    int N;
    cin>>N;
    vector<vector<int>> adj(N);
    vector<vector<int>> adjmtx(N,vector<int>(N));
   
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            int ip;
            cin>>ip;
            adjmtx[i][j]=ip;
            if(ip>0){
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }
    vector<int> ans(N);
    for(int i=1;i<N;i++){
        vector<bool> visited(N);
        int distance=dfs(0,0,i,visited,adj,adjmtx,0);
        ans[i]=distance;
    }
    sort(ans.begin(),ans.end());
    int o=ans[ans.size()-1];
    if(o==1e9) cout<<-1<<endl;
    else cout<<ans[ans.size()-1]<<endl;

}