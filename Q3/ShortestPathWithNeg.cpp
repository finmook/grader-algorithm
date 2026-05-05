//problem:
/*
Given a directed graph G and a starting vertex s, your task is to calculate a shortest
distance from s to every vertices. The graph has N vertices, numbered from 0 to N-1.
There are E weighted directed edges with possibly negative weight.
Since a negative edge is possible, the graph might contain a negative cycle. Your
program should be able to detect this case as well.
*/
//solution:just normal bellman ford
//knowledge:bellman ford
#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,E,s;
    cin>>N>>E>>s;
    vector<tuple<int,int,int>> edges;
    for(int i=0;i<E;i++){
        int a,b,c;
        cin>>a>>b>>c;
        edges.push_back({a,b,c});
    }
    //bellman_ford
    vector<int> dist(N,1e9);
    dist[s]=0;
    for(int i=0;i<N-1;i++){
        for(auto [a,b,c]:edges){
            if(dist[b]>dist[a]+c){
                dist[b]=dist[a]+c;
            }
        }
    }
    bool isNegative=false;
    for(auto [a,b,c]:edges){
        if(dist[b]>dist[a]+c){
            isNegative=true;
        }
    }
    if(isNegative) cout<<-1;
    else{
        for(int i=0;i<dist.size();i++){
            
            cout<<dist[i]<<" ";
        }
    }

}