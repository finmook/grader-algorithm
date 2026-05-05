#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> transpose(vector<vector<int>> mtx){
    vector<vector<int>> tMtx(mtx.size(),vector<int>(mtx.size()));
    for(int i=0;i<mtx.size();i++){
        for(int j=0;j<mtx.size();j++){
            tMtx[i][j]=mtx[j][i];
        }
    }
    return tMtx;
}
// vector<vector<int>> dTranspose(vector<vector<int>> mtx){
//     vector<vector<int>> tMtx(mtx.size(),vector<int>(mtx.size()));
//     for(int i=0;i<mtx.size();i++){
//         for(int j=0;j<mtx.size();j++){
//             tMtx[i][j]=-mtx[j][i];
//         }
//     }
//     return tMtx;
// }
// vector<vector<int>> solve(int u,int v,int w,int p,int n,int r,int c){
//     if(n==1){
//         vector<vector<int>> m(2,vector<int>(2)); 
//         m[0][0]=u;
//         m[0][1]=v;
//         m[1][0]=w;
//         m[1][1]=p;
//         return m;
//     }
//     vector<vector<int>> U=solve(u,v,w,p,n-1,r,c);
//     vector<vector<int>> V=solve(u,v,w,p,n-1,r,c+(1<<n)/2);
//     V=transpose(V);
//     vector<vector<int>> W=solve(u,v,w,p,n-1,r+(1<<n)/2,c);
//     for(int i=0;i<W.size();i++){
//         for(int j=0;j<W.size();j++){
//             W[i][j]=-W[i][j];
//         }
//     }
//     vector<vector<int>> P=solve(u,v,w,p,n-1,r+(1<<n)/2,c+(1<<n)/2);
//     P=dTranspose(P);
//     vector<vector<int>> now(2*U.size(),vector<int>(2*U.size()));
//     for(int i=0;i<2*U.size();i++){
//         for(int j=0;j<2*U.size();j++){
//             if(i<U.size()&& j<U.size()) now[i][j]=U[i][j];
//             else if(i<U.size()&&j>=U.size()) now[i][j]=V[i][j-U.size()];
//             else if(i>=U.size()&&j<U.size()) now[i][j]=W[i-U.size()][j];
//             else if(i>=U.size()&&j>=U.size())now[i][j]=P[i-U.size()][j-U.size()];
//         }
//     }
//     return now;
// }   
long long solve(long long n,long long u,long long v,long long w,long long p,long long r,long long c){
    if(n==1){
        if(r==0 && c==0) return u;
        if(r==0 && c==1) return v;
        if(r==1 && c==0) return w;
        if(r==1 && c==1) return p; 
    }
    long long size=(1LL<<n);
    if(r<size/2 && c<size/2) return solve(n-1,u,v,w,p,r,c);
    if(r<size/2 && c>=size/2) return solve(n-1,u,v,w,p,c-size/2,r);
    if(r>=size/2 && c<size/2) return solve(n-1,-u,-v,-w,-p,r-size/2,c);
    return solve(n-1,-u,-v,-w,-p,c-size/2,r-size/2);

}
int main(){
    long long n,m;
    cin>>n>>m;
    long long u,v,w,p;
    cin>>u>>v>>w>>p;
    // vector<vector<int>> mtx;
    // mtx=solve(u,v,w,p,n,0,0);
    for(long long i=0;i<m;i++){
        long long r,c;
        cin>>r>>c;
        cout<<solve(n,u,v,w,p,r-1,c-1)<<endl;;
        // cout<<mtx[r-1][c-1]<<endl;
    }
}