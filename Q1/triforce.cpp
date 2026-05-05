#include<bits/stdc++.h>
using namespace std;
int triforce(vector<vector<int>> now,int n){
    if(n==2){
        if(now[1][1]!=0) return 0;
        else if(now[0][0]==0 && now[0][1]==0 && now[1][0]==0) return -1;
        else if(now[0][0]==0 || now[0][1]==0 || now[1][0]==0) return 0; //don't forget this
        else if(now[0][0]!=now[0][1] && now[0][0]!=now[1][0] && now[1][0]!=now[0][1]) return 0;
        else if(now[0][0]==now[0][1]) return now[0][0];
        else if(now[0][1]==now[1][0]) return now[0][1];
        else return now[0][0];
    }
    int m=n/2;
    vector<vector<int>> s1(m,vector<int>(m));
    vector<vector<int>> s2(m,vector<int>(m));
    vector<vector<int>> s3(m,vector<int>(m));
    vector<vector<int>> s4(m,vector<int>(m));
    for(int i=0;i<now.size();i++){
        for(int j=0;j<now.size();j++){
            if(i<m && j<m) s1[i][j]=now[i][j];
            else if(i<m && j>=m) s2[i][j-m]=now[i][j];
            else if(i>=m && j<m) s3[i-m][j]=now[i][j];
            else{
                s4[i-m][j-m]=now[i][j];
            } 
        }
    }
    int a=triforce(s1,m);
    int b=triforce(s2,m);
    int c=triforce(s3,m);
    int d=triforce(s4,m);
    if(d!=-1) return 0;
    if(a==0 || b==0 || c==0) return 0;
    if(a!=b && a!=c && b!=c) return 0;
    if(a==b) return a;
    else if(b==c) return b;
    else return a;
    

}
int main(){
    
    for(int k=0;k<3;k++){
        int n;
        cin>>n;
        vector<vector<int>> mtx(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int ip;
                cin>>ip;
                mtx[i][j]=ip;
            }
        }
        int ans=triforce(mtx,n);
        cout<<ans<<endl;
    }

    

}