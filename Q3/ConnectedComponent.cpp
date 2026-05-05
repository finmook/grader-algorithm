//problem: หาจำนวน connected component
//solution: loop ทุก node แต่ละ node dfs ไป ถ้า node ใหม่ไม่เคย visited ก็คือเป็น connected component ใหม่
//knowledge: connected component algo
#include<bits/stdc++.h>
using namespace std;
int main(){
    int v,e;
    cin>>v>>e;
    vector<vector<int>> adj(v+1);
    vector<int> visited(v+1);
    for(int i=0;i<e;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int cc=0;
    for(int i=1;i<=v;i++){
        if(!visited[i]){
            cc++;
            stack<int> s;
            s.push(i);
            visited[i]=1;
            while(!s.empty()){
                int node=s.top();
                s.pop();
                for(auto x:adj[node]){
                    if(!visited[x]){
                        s.push(x);
                        visited[x]=1;
                    }
                }
            }
        }
        
    }
    cout<<cc<<endl;
}