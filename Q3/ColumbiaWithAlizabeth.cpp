//problem: same as columbia but we can use tears 2 times per path to that one city(tears let us move at most 2 blocks free)
//solution: use dijkstra but dist is 3-d array which is row column and count how many tears were used.
//warning: see the index carefully not miscalculate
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
    vector<vector<vector<int>>> dist(R,vector<vector<int>>(C,vector<int>(3,1e9)));
    set<tuple<int,pair<int,int>,int>>  s;
    dist[0][0][0]=0;
    
    s.insert({0,make_pair(0,0),0});
    while(!s.empty()){
        auto [T,node,cost]=(*s.begin());
        int r=node.first;
        int c=node.second;
        s.erase(s.begin());//don't forget this!!!
        vector<tuple<int,int,int,bool>> adj;
        for(int i=0;i<4;i++){
            if(i==0 && r>0){
                adj.push_back({r-1,c,cost,false});
                adj.push_back({r-1,c,cost+1,true});
                if(cost<2){
                    if(r-1>0) adj.push_back({r-2,c,cost+1,true});
                    if(c>0) adj.push_back({r-1,c-1,cost+1,true});
                    if(c<C-1) adj.push_back({r-1,c+1,cost+1,true});
                }
            }
            if(i==1 && c<C-1){
                adj.push_back({r,c+1,cost,false});
                adj.push_back({r,c+1,cost+1,true});//don't forget to include move and use the tear instantly
                if(cost<2){
                    if(r-1>0) adj.push_back({r-1,c+1,cost+1,true});
                    if(c+1<C-1) adj.push_back({r,c+2,cost+1,true});
                    if(r<R-1) adj.push_back({r+1,c+1,cost+1,true});
                }
            }
            if(i==2 && r<R-1){
                adj.push_back({r+1,c,cost,false});
                adj.push_back({r+1,c,cost+1,true});
                if(cost<2){
                    if(c<C-1) adj.push_back({r+1,c+1,cost+1,true});
                    if(r+1<R-1) adj.push_back({r+2,c,cost+1,true});
                    if(c>0) adj.push_back({r+1,c-1,cost+1,true});
                }
            }
            if(i==3 && c>0){
                adj.push_back({r,c-1,cost,false});
                adj.push_back({r,c-1,cost+1,true});
                if(cost<2){
                    if(r>0) adj.push_back({r-1,c-1,cost+1,true});
                    if(c-1>0) adj.push_back({r,c-2,cost+1,true});
                    if(r<R-1) adj.push_back({r+1,c-1,cost+1,true});
                }
            }
        }
        for(auto [xR,xC,xCost,isTear]:adj){
            if(isTear && dist[xR][xC][xCost]>T){
                s.erase({dist[xR][xC][xCost],make_pair(xR,xC),xCost});
                dist[xR][xC][xCost]=T;
                s.insert({dist[xR][xC][xCost],make_pair(xR,xC),xCost});
            }else if(!isTear && dist[xR][xC][xCost]>T+maps[xR][xC]){
                s.erase({dist[xR][xC][xCost],make_pair(xR,xC),xCost});
                dist[xR][xC][xCost]=T+maps[xR][xC];
                s.insert({dist[xR][xC][xCost],make_pair(xR,xC),xCost});
            }
        }

    }
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cout << min({dist[i][j][0], dist[i][j][1], dist[i][j][2]}) << " ";//sometimes it not need to use 2 tears to go one tears is enough
        }
        cout<<endl;
    }

}