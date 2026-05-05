//problem:there is city on map(R*C size) then every block is town and we want the shortest path(minimum cost) from the start to all town.
//solution:use dijkstra but kept dist using 2d vector
//knowledge:dijkstra on 2d-map
//warning: don't forget to use s.erase(s.begin())
#include<bits/stdc++.h>
using namespace std;
int main(){
    int R,C;
    cin>>R>>C;
    vector<vector<int>> maps(R,vector<int>(C));
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>maps[i][j];            
        }
    }
    //dijkstra
    vector<vector<int>> dist(R,vector<int>(C,1e9));
    set<tuple<int,int,int>> s;
    dist[0][0]=0;
    s.insert({0,0,0});
    while(!s.empty()){
        auto [T,r,c]=(*s.begin());
        s.erase(s.begin());
        vector<pair<int,int>> adj;
        for(int i=0;i<4;i++){
            if(i==0 && r>0){
                adj.push_back(make_pair(r-1,c));
            }
            if(i==1 && c<C-1){
                adj.push_back(make_pair(r,c+1));
            }
            if(i==2 && r<R-1){
                adj.push_back(make_pair(r+1,c));
            }
            if(i==3 && c>0){
                adj.push_back(make_pair(r,c-1));
            }
        }
        for(auto x:adj){
            int rx=x.first;
            int cx=x.second;
            if(dist[rx][cx]>T+maps[rx][cx]){
                s.erase({dist[rx][cx],rx,cx});
                dist[rx][cx]=T+maps[rx][cx];
                s.insert({dist[rx][cx],rx,cx});
            }
        }
        
    }
    for(int i=0;i<R;i++){
            for(int j=0;j<C;j++){
                cout<<dist[i][j]<<" ";
            }
            cout<<endl;
        }


}