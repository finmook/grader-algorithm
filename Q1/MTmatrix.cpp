//problem: matrix n mean the row=1<<n and col=1<<n the min matrix is 2*2 which has [[u,v],[w,p]] then the matrix is [[M(n-1)],[(M(n-1))T],[-(M(n-1))],[-(M(n-1))T]]
//want to know what is the value at row r col c
//solution1: create that matrix but will not get full score because u copy too much value
//solution2: swap the r and c when transpose and *-1 when needed
//warning: use long long, r and c inputs is start on 1 not 0 read carefully
#include<bits/stdc++.h>
using namespace std;
// vector<vector<long long>> transpose(vector<vector<long long>> m){
//     vector<vector<long long>> transpose(m.size(),vector<long long>(m.size()));
//     for(long long i=0;i<m.size();i++){
//         for(long long j=0;j<m.size();j++){
//             transpose[j][i]=m[i][j];
//         }
//     }
//     return transpose;
// }
//this method will make ram crash because n<=64 2**64 * 2**64 is too much
// vector<vector<long long>> find_matrix(int u,int v,int w,int p,int n){
//     if(n==1){
//         vector<vector<long long>> mt(2,vector<long long>(2));
//         mt[0][0]=u;
//         mt[0][1]=v;
//         mt[1][0]=w;
//         mt[1][1]=p;
//         return mt;
//     }
//     vector<vector<long long>> now(1<<n,vector<long long>(1<<n));
//     vector<vector<long long>> U=find_matrix(u,v,w,p,n-1);
//     vector<vector<long long>> V=transpose(find_matrix(u,v,w,p,n-1));
//     vector<vector<long long>> W=find_matrix(u,v,w,p,n-1);;
//     for(long long i=0;i<W.size();i++){
//         for(long long j=0;j<W.size();j++){
//             W[i][j]=-1*W[i][j];
//         }
//     }
//     vector<vector<long long>> P=find_matrix(u,v,w,p,n-1);
//     for(long long i=0;i<P.size();i++){
//         for(long long j=0;j<P.size();j++){
//             P[i][j]=-1*P[i][j];
//         }
//     }
//     P=transpose(P);
//     long long sep=1<<(n-1);
//     for(long long i=0;i<now.size();i++){
//         for(long long j=0;j<now.size();j++){
//             if(i<(1<<(n-1))&&j<(1<<(n-1))) now[i][j]=U[i][j];
//             else if(i<(1<<(n-1))&&j>=(1<<(n-1))) now[i][j]=V[i][j-sep];
//             else if(i>=(1<<(n-1))&&j<(1<<(n-1))) now[i][j]=W[i-sep][j];
//             else now[i][j]=P[i-sep][j-sep];
//         }
//     }
//     return now;

// }
long long solve(long long r,long long c,long long n,long long u,long long v,long long w,long long p){
    if(n==1){
        if(r==0 && c==0) return u;
        else if(r==0 && c==1) return v;
        else if(r==1 && c==0) return w;
        else return p;
    }
    long long mid=(1LL<<(n-1)); //if use 1 it will be int then over flow if shift more than or equal to 31
    if(r<mid && c<mid) return solve(r,c,n-1,u,v,w,p);
    else if(r<mid && c>=mid) return solve(c-mid,r,n-1,u,v,w,p);
    else if(r>=mid && c<mid) return -1*solve(r-mid,c,n-1,u,v,w,p);
    else return -1*solve(c-mid,r-mid,n-1,u,v,w,p);
}
int main(){
    int n,m;
    cin>>n>>m;
    long long u,v,w,p;
    cin>>u>>v>>w>>p;
    // vector<vector<long long>> mt(1<<n,vector<long long>(1<<n));
    // mt=find_matrix(u,v,w,p,n);
    for(long long i=0;i<m;i++){
        long long r,c;
        cin>>r>>c;
        cout<<solve(r-1,c-1,n,u,v,w,p)<<endl;
    }
}