//problem:
/*
โจทย์ให้หาจำนวนหลุมยุบอย่างน้อยที่สุดที่ต้องถม เพื่อให้สามารถเดินจากบ้านที่ตำแหน่ง (a,b) ไปถึง “ขอบทุ่ง” ด้านใดด้านหนึ่งได้ โดยเดินได้แค่ 4 ทิศ
ในตารางขนาด 1000 x 1000 มีบางช่องเป็นหลุมยุบ เดินผ่านไม่ได้ เว้นแต่เราจะเลือกถมช่องนั้นก่อน ซึ่งการถม 1 ช่องมีค่าเท่ากับ 1
ดังนั้นเป้าหมายคือหาเส้นทางจากบ้านไปขอบที่ใช้จำนวนช่องหลุมที่ต้องถมน้อยที่สุด แล้วตอบค่านั้นออกมา
*/
//solution:use bfs to solve this problem but queue have to store the number of hole filled and compared to the ans when reach the edges of map.
//outcome: bfs push more than just r and c
#include<bits/stdc++.h>
using namespace std;

int main(){
    int N,a,b;
    cin>>N>>a>>b;
    vector<vector<int>> holes(1000,vector<int>(1000));
    vector<vector<int>> visited(1000,vector<int>(1000));
    for(int i=0;i<N;i++){
        int x,y;
        cin>>x>>y;
        holes[x-1][y-1]=1;
    }
    queue<vector<int>> q;
    q.push({a-1,b-1,0});
    visited[a-1][b-1]=1;
    int ans=1e9;
    while(!q.empty()){
        vector<int> tmp=q.front();
        q.pop();
        if(tmp[0]+1>=1000 || tmp[1]+1>=1000 || tmp[0]+1<=1 || tmp[1]+1<=1){
            ans=min(ans,tmp[2]);
        }
        else{
        for(int i=0;i<4;i++){
            vector<int> tmp2;
            if(i==0 && tmp[1]+1<1000){
                if(!visited[tmp[0]][tmp[1]+1]){
                    if(holes[tmp[0]][tmp[1]+1]==1) tmp2={tmp[0],tmp[1]+1,tmp[2]+1};
                    else tmp2={tmp[0],tmp[1]+1,tmp[2]};
                } 
            }
            if(i==1 && tmp[0]+1<1000){
                if(!visited[tmp[0]+1][tmp[1]]){
                    if(holes[tmp[0]+1][tmp[1]]==1) tmp2={tmp[0]+1,tmp[1],tmp[2]+1};
                    else tmp2={tmp[0]+1,tmp[1],tmp[2]};
                }
            }
            if(i==2 && tmp[1]+1>1){
                if(!visited[tmp[0]][tmp[1]-1]){
                    if(holes[tmp[0]][tmp[1]-1]==1) tmp2={tmp[0],tmp[1]-1,tmp[2]+1};
                    else tmp2={tmp[0],tmp[1]-1,tmp[2]};
                }
            }
            if(i==3 && tmp[1]+1>1){
                if(!visited[tmp[0]-1][tmp[1]]){
                    if(holes[tmp[0]-1][tmp[1]]==1) tmp2={tmp[0]-1,tmp[1],tmp[2]+1};
                    else tmp2={tmp[0]-1,tmp[1],tmp[2]};
                }
            } 
            if(!tmp2.empty()){
                q.push(tmp2);
                visited[tmp2[0]][tmp2[1]]=1;
            }
        }
        }
        
    }
    cout<<ans<<endl;



}