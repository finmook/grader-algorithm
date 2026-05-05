//problem:
/*
โจทย์ให้หา ค่าใช้จ่ายรวมน้อยที่สุด ในการเดินบนแผนที่หกเหลี่ยมจากช่อง (a1,b1) ไปยัง (a2,b2) โดยต้องนับค่าของทุกช่องที่ผ่านรวมทั้งช่องเริ่มและช่องปลายทาง
แผนที่มี R x C ช่อง และการติดกันของช่องขึ้นกับว่าแถวนั้นเป็นเลขคี่หรือเลขคู่ ทำให้แต่ละช่องเดินไปได้สูงสุด 6 ทิศตามกติกา hex map
ดังนั้นปัญหาคือหาทางที่มีผลรวมค่าน้ำหนักต่ำสุดบนกราฟแบบ hex grid ซึ่งเหมาะกับการมองเป็น shortest path weighted graph
*/
//solution: use dijkstra but just carefully define the adj vector
//knowledge: dijkstra with created adj urself
#include<bits/stdc++.h>
using namespace std;
int main(){
    int R,C;
    cin>>R>>C;
    int a1,b1,a2,b2;
    cin>>a1>>b1>>a2>>b2;
    vector<vector<int>> cost(R,vector<int>(C));
    pair<int,int> start=make_pair(a1-1,b1-1);
    pair<int,int> ends=make_pair(a2-1,b2-1);
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>cost[i][j];
        }
    }
    //dijkstra
    vector<vector<int>> dist(R,vector<int>(C,1e9));
    vector<vector<pair<int,int>>> prev(R,vector<pair<int,int>>(C,make_pair(0,0)));
    set<pair<int,pair<int,int>>> s;
    dist[start.first][start.second]=cost[start.first][start.second];
    s.insert(make_pair(dist[start.first][start.second],start));
    while(!s.empty()){
        int t=(*s.begin()).first;
        pair<int,int> node=(*s.begin()).second;
        int r=node.first;
        int c=node.second;
        vector<pair<int,int>> adj;
        s.erase(s.begin());
        if(node.first%2==0){
            if(c>0) adj.push_back(make_pair(r,c-1));
            if(c<C-1) adj.push_back(make_pair(r,c+1));
            if(r>0){
                adj.push_back(make_pair(r-1,c));
                if(c<C-1) adj.push_back(make_pair(r-1,c+1));
            }
            if(r<R-1){
                adj.push_back(make_pair(r+1,c));
                if(c<C-1) adj.push_back(make_pair(r+1,c+1));
            }  
        }
        else{
            if(c>0) adj.push_back(make_pair(r,c-1));
            if(c<C-1) adj.push_back(make_pair(r,c+1));
            if(r>0){
                if(c>0) adj.push_back(make_pair(r-1,c-1));
                adj.push_back(make_pair(r-1,c));
            }
            if(r<R-1){
                if(c>0) adj.push_back(make_pair(r+1,c-1));
                adj.push_back(make_pair(r+1,c));
            }
        }
        for(auto x:adj){
            if(dist[x.first][x.second]>t+cost[x.first][x.second]){
                if(s.find(make_pair(dist[x.first][x.second],x))!=s.end()) s.erase(make_pair(dist[x.first][x.second],x));
                dist[x.first][x.second]=t+cost[x.first][x.second];
                prev[x.first][x.second]=node;
                s.insert(make_pair(dist[x.first][x.second],x));
            }
        }
    }
    cout<<dist[ends.first][ends.second]<<endl;


}