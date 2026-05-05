//problem:find the max number of blocks that we can explore the maps has N and S we can travel from N to South using sandworm if the block has sandstorm we cannot go
//we can travel N to S once and cannot back to north again(we can travel using the same bloc)
//solution: just dfs and also find the size of the connected component
/*
ใช้วิธีหาขนาด connected component ฝั่ง N อันที่มีจุดเริ่มรวมกับconnected component ฝั่ง south ที่หนอนพาไปได้ที่มากสุด หา connected component ฝั่ง S ของแต่ละ component ไว้ก่อน แล้วเก็บด้วยว่า block นี้ยุ connected component
*/
//knowledge:
#include<bits/stdc++.h>
using namespace std;
void dfs(int r,int c,int R,int C,vector<vector<int>> &maps,vector<vector<int>> &visited,int &ccSize,vector<pair<int,int>> &worm,vector<vector<int>> &component,bool isSouth,int componentId){
    if(maps[r-1][c-1]==1 || maps[r-1][c-1]==3) return;
    stack<tuple<int,int,bool,int>> s;
    s.push({r,c,isSouth,componentId});
    while(!s.empty()){
        auto [r,c,isSouth,componentId]=s.top();
        s.pop();
        if(!visited[r-1][c-1]){
            if(isSouth) component[r-1][c-1]=componentId;
            visited[r-1][c-1]=1;
            if(maps[r-1][c-1]==2) worm.push_back(make_pair(r-1,c-1));
            ccSize++;
            for(int i=0;i<4;i++){
                if(i==0 && r+1<=R){
                    if(maps[r][c-1]==0 || maps[r][c-1]==2) s.push({r+1,c,isSouth,componentId});
                }
                if(i==1 && c+1<=C){
                    if(maps[r-1][c]==0 || maps[r-1][c]==2) s.push({r,c+1,isSouth,componentId});
               
                }
                if(i==2 && r-1>=1){
                    if(maps[r-2][c-1]==0 || maps[r-2][c-1]==2) s.push({r-1,c,isSouth,componentId});
               
                }
                if(i==3 && c-1>=1){
                    if(maps[r-1][c-2]==0 || maps[r-1][c-2]==2) s.push({r,c-1,isSouth,componentId});
                }
            }
        
        }
    }
    
}
int main(){
    int R,C,K;
    cin>>R>>C>>K;
    vector<vector<int>> N(R,vector<int>(C));
    vector<vector<int>> visitedN(R,vector<int>(C));
    vector<vector<int>> S(R,vector<int>(C));
    vector<vector<int>> visitedS(R,vector<int>(C));
    vector<pair<int,int>> worm;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>N[i][j];
        }
    }
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>S[i][j];
        }
    }
    for(int i=0;i<K;i++){
        int a,b;
        cin>>a>>b;
        if(N[a-1][b-1]==1) N[a-1][b-1]=3;
        else N[a-1][b-1]=2;

    }
    int NSize=0;
    int SSize=0;
    int componentId=-1;
    vector<vector<int>> component(R,vector<int>(C,-1));
    vector<int> componentSize;
    dfs(1,1,R,C,N,visitedN,NSize,worm,component,false,componentId);
    for(int i=1;i<=R;i++){
        for(int j=1;j<=C;j++){
            int s=0;
            if((!visitedS[i-1][j-1] && S[i-1][j-1]!=1)){
                componentId++;
                dfs(i,j,R,C,S,visitedS,s,worm,component,true,componentId);
                componentSize.push_back(s);
            }
        }
    }
    for(auto x:worm){
        if(component[x.first][x.second]!=-1) SSize=max(SSize,componentSize[component[x.first][x.second]]);
    }
    cout<<NSize+SSize<<endl;
}