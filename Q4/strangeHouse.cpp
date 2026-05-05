#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> rooms(2*n+1+1);
    vector<vector<int>> adj(2*n+1+1);
    rooms[2*n+1]=3;
    for(int i=1;i<=n;i++){
        rooms[i]=1;//red
        rooms[n+i]=2;//blue
    }
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    priority_queue<tuple<int,int,int,int,vector<int>,string>> pq;//move+heuristic,node,prev
    pq.push({-2*n,0,2*n+1,2*n+1,rooms,{}});
    bool isFound=false;
    vector<int> ans;
    set<vector<int>> visited;
    visited.insert(rooms);
    while(!pq.empty()){
        auto [bound,move,node,prev,v,st]=pq.top();
        pq.pop();
        for(auto x:adj[node]){
            if(x!=prev){
                swap(v[x],v[node]);
                int h=0;
                if(visited.count(v)){
                    swap(v[x],v[node]);
                    continue;
                }
                visited.insert(v);
                for(int i=1;i<=2*n+1;i++){
                    if(i>=1 && i<=n && v[i]!=2) h++;
                    else if(i>n && i<=2*n && v[i]!=1) h++;
                    else if(i==(2*n+1) && v[i]!=3) h++;
                }
                st.push_back(x);
                if(h==0){
                    isFound=true;
                    for(int i=0;i<st.size();i++){
                        ans.push_back(st[i]);
                    }
                    break;
                }
                pq.push({-1*(move+1+h),move+1,x,node,v,st});
                swap(v[x],v[node]);
                st.pop_back();
            }
        }
        if(isFound) break;
    }
    if(isFound){
        cout<<ans.size()<<endl;
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
    }else{
        cout<<-1<<endl;
    }
}