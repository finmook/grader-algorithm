#include<bits/stdc++.h>
using namespace std;
void recur(int count,int &ans,int N,int M,vector<vector<char>> &maps,vector<vector<char>> &out){
    int left=0;
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            if(maps[i][j]=='.') left++;
        }
    }
    if(left==0){
        if(count<ans){
            ans=min(ans,count);
            for(int i=0;i<N;i++){
            for(int j=0;j<M;j++){
                if(maps[i][j]=='a') out[i][j]='.';
                else out[i][j]=maps[i][j];
                
            }
        }
    }
        return;
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            if(maps[i][j]!='#' && maps[i][j]!='X' && count+1<ans){
                auto old=maps;
                maps[i][j]='X';
                for(int k=0;k<N;k++){
                    if(k!=i && maps[k][j]=='.') maps[k][j]='a';
                }
                for(int k=0;k<M;k++){
                    if(k!=j && maps[i][k]=='.') maps[i][k]='a';
                }
                int ulr=i;
                int ulc=j;
                int urr=i;
                int urc=j;
                int drr=i;
                int drc=j;
                int dlr=i;
                int dlc=j;
                while(true){
                    ulr--;
                    ulc--;
                    if(ulr>=0 && ulc>=0){
                        if(maps[ulr][ulc]=='.') maps[ulr][ulc]='a';
                    }else break;
                }
                while(true){
                    urr--;
                    urc++;
                    if(urr>=0 && urc<M){
                        if(maps[urr][urc]=='.') maps[urr][urc]='a';
                    }else break;
                }
                while(true){
                    drr++;
                    drc++;
                    if(drr<N && drc<M){
                        if(maps[drr][drc]=='.') maps[drr][drc]='a';
                    }else break;
                }
                while(true){
                    dlr++;
                    dlc--;
                    if(dlr<N && dlc>=0){
                        if(maps[dlr][dlc]=='.') maps[dlr][dlc]='a';
                    }else break;
                }
                if(i-2>=0){
                    if(j+1<M && maps[i-2][j+1]=='.') maps[i-2][j+1]='a';
                    if(j-1>=0 && maps[i-2][j-1]=='.') maps[i-2][j-1]='a';
                }
                if(i-1>=0){
                    if(j+2<M && maps[i-1][j+2]=='.') maps[i-1][j+2]='a';
                    if(j-2>=0 && maps[i-1][j-2]=='.') maps[i-1][j-2]='a';
                }
                if(i+1<N){
                    if(j+2<M && maps[i+1][j+2]=='.') maps[i+1][j+2]='a';
                    if(j-2>=0 && maps[i+1][j-2]=='.') maps[i+1][j-2]='a';
                }
                if(i+2<N){
                    if(j+1<M && maps[i+2][j+1]=='.') maps[i+2][j+1]='a';
                    if(j-1>=0 && maps[i+2][j-1]=='.') maps[i+2][j-1]='a';
                }
                recur(count+1,ans,N,M,maps,out);
                maps=old;
            }
        }
    }


}
int main(){
    int N,M;
    cin>>N>>M;
    vector<vector<char>> maps(N,vector<char>(M));
    vector<vector<char>> out(N,vector<char>(M));
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cin>>maps[i][j];
        }
    }
    int ans=1e9;
    recur(0,ans,N,M,maps,out);
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cout<<out[i][j];
        }
        cout<<endl;
    }
}