#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>> adj(n);
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<int> dist(n,-1);
    vector<int> prev(n,-1);
    stack<int> s;
    s.push(0);
    dist[0]=0;
    bool found=false;
    while(!s.empty()){
        int node=s.top();
        s.pop();
        for(auto x:adj[node]){
            if(dist[x]==-1){
                s.push(x);
                dist[x]=dist[node]+1;
                prev[x]=node;
            }else{
                if(prev[node]==x) continue;
                found=true;
                int cur=node;
                int ans=0;
                while(cur!=x){
                    ans++;
                    cur=prev[cur];
                }
                cout<<ans+1<<endl;
                break;
            }
        }
        if(found) break;
    }

}
// must use iterative dfs