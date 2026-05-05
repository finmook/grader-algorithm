#include<bits/stdc++.h>
using namespace std;
int ans=-1e6;
void solve(int &ans,int r,int c,vector<vector<int>> &mtx,int n){
    if(r==n-1 && c==0){
        ans=max(ans,mtx[r][c]);
        return;
    }
    int rMove=r;
    int cMove=c;
    int rStart=r;
    int cStart=c;
    int sum=0;
    bool lastDiagonal=false;
    while(true){
        if((rMove>=n ||cMove>=n) && lastDiagonal){
            break;
        }else if(rMove>=n || cMove>=n){
            sum=0;
            rStart++;
            cStart++;
            rMove=rStart;
            cMove=cStart;
            if(rStart==n-1 || cStart==n-1) lastDiagonal=true;
        }
        sum+=mtx[rMove][cMove];
        ans=max(ans,sum);
        rMove++;
        cMove++;
    }
    if(c==0){
        solve(ans,r+1,c,mtx,n);
    }
    else{
        solve(ans,r,c-1,mtx,n);
    }
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> mtx(n,vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mtx[i][j];
        } 
    }
    solve(ans,0,n-1,mtx,n);
    cout<<ans<<endl;

    
}