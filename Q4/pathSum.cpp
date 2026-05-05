#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> K(8);
    vector<int> maxWeight(n,0);
    vector<vector<pair<int,int>>> adj(n);
    for(int i=0;i<8;i++){
        cin>>K[i];
    }
    for(int i=0;i<m;i++){
        int a,b,w;
        cin>>a>>b>>w;
        adj[a].push_back(make_pair(b,w));
        adj[b].push_back(make_pair(a,w));
        maxWeight[a]=max(maxWeight[a],w);
        maxWeight[b]=max(maxWeight[b],w);
    }
    int totalMax=0;
    for(int i=0;i<n;i++){
        totalMax+=maxWeight[i];
    }
    for(int i=0;i<K.size();i++){
        bool found=false;
        for(int j=0;j<n;j++){
            stack<tuple<int,int,int,int>> s;
            s.push({j,0,1<<j,totalMax-maxWeight[0]});
            while(!s.empty()){
                auto [node,total,mask,heuristic]=s.top();
                s.pop();
                if(K[i]==total){
                    found=true;
                    break;
                }
                for(auto x:adj[node]){
                    if(!(mask&(1<<x.first)) && x.second+total<=K[i] && (x.second+total+heuristic-maxWeight[x.first]>=K[i])){
                        s.push({x.first,x.second+total,mask | (1<<x.first),heuristic-maxWeight[x.first]});
                    }
                }
            }
            if(found) break;
        }
        if(found) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}