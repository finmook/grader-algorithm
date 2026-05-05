//problem:โจทย์มีตาราง R x C ที่ช่องค่า 0 เดินได้, 1 เดินไม่ได้, และ 2 คือช่องเริ่มต้นซึ่งนับว่าเดินได้เหมือน 0 ด้วย จากแต่ละจุดเริ่มต้นให้คิดระยะทางสั้นสุดไปยังทุกช่องที่เดินได้ โดยเดินขึ้นลงซ้ายขวาเท่านั้น
//ช่อง (r,c) จะเรียกว่า equidistance ถ้าสำหรับจุดเริ่มต้นทุกคู่ ระยะทางมาถึงช่องนั้นต่างกันไม่เกิน 1 หรือก็คือค่าระยะทางทั้งหมดของช่องนั้น “เกือบเท่ากัน”
//สิ่งที่ต้องทำคือหาว่ามีกี่ช่องในแผนที่ที่เป็น equidistance แล้วพิมพ์จำนวนนั้นออกมา 1 ค่า
//solution: use floyd warshall and let dist to be 3d vectors which is startpoints r and c
//knowledge: dist[startpoint][r][c]
#include<bits/stdc++.h>
using namespace std;
int main(){
    int R,C;
    cin>>R>>C;
    vector<vector<int>> maps(R,vector<int>(C));
    vector<pair<int,int>> startPoints;
    int countStart=0;
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>maps[i][j];
            if(maps[i][j]==2){
                countStart++;
                startPoints.push_back(make_pair(i,j));
            }
        }
    }
    vector<vector<vector<int>>> dist(countStart,vector<vector<int>>(R,vector<int>(C,-1)));
    //floyd-warshall
    int count=0;
    for(auto node:startPoints){
        queue<pair<int,int>> q;
        q.push(make_pair(node.first,node.second));
        dist[count][node.first][node.second]=0;
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                if(i==0 && r>0 && dist[count][r-1][c]==-1 && maps[r-1][c]!=1){
                    q.push(make_pair(r-1,c));
                    dist[count][r-1][c]=dist[count][r][c]+1;
                }
                if(i==1 && c<C-1 && dist[count][r][c+1]==-1 && maps[r][c+1]!=1){
                    q.push(make_pair(r,c+1));
                    dist[count][r][c+1]=dist[count][r][c]+1;
                }
                if(i==2 && r<R-1 && dist[count][r+1][c]==-1 && maps[r+1][c]!=1){
                    q.push(make_pair(r+1,c));
                    dist[count][r+1][c]=dist[count][r][c]+1;
                }
                if(i==3 && c>0 && dist[count][r][c-1]==-1 && maps[r][c-1]!=1){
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
            int maxs=-1;
            int mins=1e9;
            bool equiDistance=true;
            for(int k=0;k<countStart;k++){
                if(dist[k][i][j]!=-1){
                    maxs=max(dist[k][i][j],maxs);
                    mins=min(dist[k][i][j],mins);
                    if(maxs-mins>1) {
                        equiDistance=false;
                        break;
                    }
                }else{
                    equiDistance=false;
                    break;
                }  
            }
            if(equiDistance) ans++;
        }
    }
    cout<<ans<<endl;

    
    

}