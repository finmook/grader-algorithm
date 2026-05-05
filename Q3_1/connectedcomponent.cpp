#include<bits/stdc++.h>
using namespace std;
int main(){
    int v,e;
    cin>>v>>e;
    vector<vector<int>> adj(v+1);
    for(int i=0;i<e;i++){
      int a,b;
      cin>>a>>b;  
      adj[a].push_back(b);
      adj[b].push_back(a);
    }
    int cnt=0;
    vector<int> visited(v+1);
    for(int i=1;i<=v;i++){
        if(!visited[i]){
            cnt++;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int node=q.front();
                visited[node]=1;
                q.pop();
                for(auto x:adj[node]){
                    if(!visited[x]){
                        visited[x]=1;
                        q.push(x);
                    }
                }
            }
        }
    }
    cout<<cnt<<endl;
}