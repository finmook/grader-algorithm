//problem: same as equi distance but allow to less than K
//solution: now we use bfs instead of dijkstra
//warning: aware of unreached place
#include<bits/stdc++.h>
using namespace std;
int main(){
    int R,C,K;
    cin>>R>>C>>K;
    vector<pair<int,int>> startPoints;
    vector<vector<int>> maps(R,vector<int>(C));
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>maps[i][j];
            if(maps[i][j]==2){
                startPoints.push_back(make_pair(i,j));
            }
        }
    }
    vector<vector<vector<int>>> dist(startPoints.size(),vector<vector<int>>(R,vector<int>(C,-1)));
    int count=0;
    for(auto x:startPoints){
        queue<pair<int,int>> q;
        q.push(make_pair(x.first,x.second));
        dist[count][x.first][x.second]=0;
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                if(i==0 && r>0 && maps[r-1][c]!=1 && dist[count][r-1][c]==-1){
                    q.push(make_pair(r-1,c));
                    dist[count][r-1][c]=dist[count][r][c]+1;
                }
                if(i==1 && c<C-1 && maps[r][c+1]!=1 && dist[count][r][c+1]==-1){
                    q.push(make_pair(r,c+1));
                    dist[count][r][c+1]=dist[count][r][c]+1;
                }
                if(i==2 && r<R-1 && maps[r+1][c]!=1 && dist[count][r+1][c]==-1){
                    q.push(make_pair(r+1,c));
                    dist[count][r+1][c]=dist[count][r][c]+1;
                }
                if(i==3 && c>0 && maps[r][c-1]!=1 && dist[count][r][c-1]==-1){
                    q.push(make_pair(r,c-1));
                    dist[count][r][c-1]=dist[count][r][c]+1;
                }
            }
        }
        count++;
    }
    int ans=0;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            bool nearDistance=true;
            int maxs=-1;
            int mins=1e9;
            for(int k=0;k<startPoints.size();k++){
                if(dist[k][i][j]!=-1){
                    maxs=max(maxs,dist[k][i][j]);
                    mins=min(mins,dist[k][i][j]);
                    if(maxs-mins>K){
                        nearDistance=false;
                        break;
                    }
                }else{
                    nearDistance=false;
                    break;
                }
            }
            if(nearDistance) ans++;
        }
    }
    cout<<ans<<endl;
}