#include<bits/stdc++.h>
using namespace std;
struct A{
    int i,j,w;
};
int main(){
    int r,c,T;
    cin>>r>>c>>T;
    vector<vector<int>> map(r,vector<int>(c));
    vector<vector<int>> visited(r,vector<int>(c));
    int count=0;
    queue<A> q;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>map[i][j];
            if(map[i][j]==2) visited[i][j]=1;
            if(map[i][j]==1) {
                visited[i][j]=1;
                count++;
                q.push({i,j,0});
            }
        }
    }
    while(!q.empty()){
        int row=q.front().i;
        int col=q.front().j;
        int day=q.front().w;
        if(day+1>T) break;//must plus 1 to check if what we do will need to calculate or not
        
            if(row+1<r && !visited[row+1][col]){
                visited[row+1][col]=1;
                q.push({row+1,col,day+1});
                count++;
            }
            if(row-1>=0&& !visited[row-1][col]){
                visited[row-1][col]=1;
                q.push({row-1,col,day+1});
                count++;
            }
            if(col-1>=0&& !visited[row][col-1]){
                visited[row][col-1]=1;
                q.push({row,col-1,day+1});
                count++;
            }
            if(col+1<c&& !visited[row][col+1]){
                visited[row][col+1]=1;
                q.push({row,col+1,day+1});
                count++;
            }
        
        q.pop();
    }
    cout<<count<<endl;
    

}