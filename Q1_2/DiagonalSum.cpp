#include<bits/stdc++.h>
using namespace std;
int ans=-1e6;
void solve(int n,int row,int col,vector<vector<int>> &mtx){
    if(row==n-1 && col==0){
        ans=max(ans,mtx[row][col]);
        return;
    }
    int rMove=row;
    int cMove=col;
    int rStart=row;
    int cStart=col;
    int sum=0;
    while(rStart<n && cStart<n){
        if(rMove>=n || cMove>=n){
            rStart++;
            cStart++;
            if(rStart==n || cStart==n){
                break;
            }
            else{
                rMove=rStart;
                cMove=cStart;
            }
            
            sum=0;
        }
        sum+=mtx[rMove][cMove];
        ans=max(ans,sum);
        rMove++;
        cMove++;
    }
    if(col>0) solve(n,row,col-1,mtx);
    else solve(n,row+1,col,mtx);
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> mtx;
    for(int i=0;i<n;i++){
        vector<int> tmp(n);
        for(int j=0;j<n;j++){
            cin>>tmp[j];
        }
        mtx.push_back(tmp);
    }
    solve(n,0,n-1,mtx);
    cout<<ans<<endl;
}