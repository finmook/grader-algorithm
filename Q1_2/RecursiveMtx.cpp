#include<bits/stdc++.h>
using namespace std;
void solve(vector<vector<int>> &mtx,int a,int b,int row,int col){
    if(a==0){
        mtx[row][col]=b;
        return;
    }
    solve(mtx,a-1,b,row,col);
    solve(mtx,a-1,b-1,row,col+(1<<a)/2);
    solve(mtx,a-1,b+1,row+(1<<a)/2,col);
    solve(mtx,a-1,b,row+(1<<a)/2,col+(1<<a)/2);
}
int main(){
    int a,b;
    cin>>a>>b;
    vector<vector<int>> mtx(1<<a,vector<int>(1<<a));
    solve(mtx,a,b,0,0);
    for(int i=0;i<(1<<a);i++){
        for(int j=0;j<(1<<a);j++){
            cout<<mtx[i][j]<<" ";
        }
        cout<<endl;
    }
}