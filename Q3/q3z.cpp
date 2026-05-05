//problem:
//solution:
//knowledge:
#include<bits/stdc++.h>
using namespace std;
// void bfs(int r,int c,int &N,int &M,int &ans,vector<vector<int>> &maps,vector<vector<int>> &dist){
//     if(dist[r][c]==-1){
//         dist[r][c]=
//     }
// }
int main(){
    int N,M;
    cin>>N>>M;
    pair<int,int> start;
    pair<int,int> end;
    vector<vector<int>> maps(N,vector<int>(M));
    vector<vector<int>> dist(N,vector<int>(M,-1));
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            char ip;
            cin>>ip;
            if(ip=='S'){
                start=make_pair(i,j);
            }
            else if(ip=='T'){
                end=make_pair(i,j);
                
            } 
            else if(ip=='#') maps[i][j]=2;
            else if(ip=='X') maps[i][j]=1;
        }
    }
    // int ans=1e9;
    // bfs(start.first,start.second,N,M,ans,maps,dist);
    queue<tuple<int,int>> q;
    q.push({start.first,start.second});
    dist[start.first][start.second]=0;
    while(!q.empty()){
        auto [r,c]=q.front();
        q.pop();
        if(maps[r][c]==2){
                    for(int j=r;j>=0;j--){
                        if(j!=r && maps[j][c]==1) break;
                        if(j!=r && maps[j][c]!=1 && dist[j][c]==-1){
                            dist[j][c]=dist[r][c]+1;
                            q.push({j,c});
                            
                        }
                    }
                    for(int j=r;j<N;j++){
                        if(j!=r && maps[j][c]==1) break;
                        if(j!=r && maps[j][c]!=1 && dist[j][c]==-1){
                            dist[j][c]=dist[r][c]+1;
                            q.push({j,c});
                            
                        }
                    }
                    for(int j=c;j>=0;j--){
                        if(j!=c && maps[r][j]==1) break;
                        if(j!=c && maps[r][j]!=1 && dist[r][j]==-1){
                            dist[r][j]=dist[r][c]+1;
                            q.push({r,j});
                            
                        }
                    }
                    for(int j=c;j<=M;j++){
                        if(j!=c && maps[r][j]==1) break;
                        if(j!=c && maps[r][j]!=1 && dist[r][j]==-1){
                            dist[r][j]=dist[r][c]+1;
                            q.push({r,j});
                            
                        }
                    }
        }
        else{
            for(int i=0;i<4;i++){
            if(i==0 && r>=1){
                
                if( dist[r-1][c]==-1 && maps[r-1][c]!=1){
                    dist[r-1][c]=dist[r][c]+1;
                    q.push({r-1,c});
                }
                
            }
            if(i==1 && c+1<M){
                
                if(dist[r][c+1]==-1 && maps[r][c+1]!=1){
                    dist[r][c+1]=dist[r][c]+1;
                    q.push({r,c+1});
                }
            }
            if(i==2 && r+1<N){
                
                if(dist[r+1][c]==-1 && maps[r+1][c]!=1){
                    dist[r+1][c]=dist[r][c]+1;
                    q.push({r+1,c});
                }
                
            }
            if(i==3 && c>=1){
                
                if(dist[r][c-1]==-1 && maps[r][c-1]!=1){
                    dist[r][c-1]=dist[r][c]+1;
                    q.push({r,c-1});    
                }
                
            }
        }
        }
        

    }
    cout<<dist[end.first][end.second];


}