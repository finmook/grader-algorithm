#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int> a(k+1);
    vector<vector<int>> b(n+1);
    vector<int> p(n+1);
    vector<int> R(n+1);
    for(int i=1;i<=k;i++){
        cin>>a[i];
        R[i]=a[i];
    }
    for(int i=k+1;i<=n;i++){
        int pi;
        cin>>pi;
        p[i]=pi;
        vector<int> tmp(pi+1);
        for(int j=1;j<=pi;j++){
            cin>>tmp[j];
        }
        b[i]=tmp;
    }
    R[0]=0;
    for(int i=k+1;i<=n;i++){
        if(i>0 && i<=k) R[i]=a[i];
        else if(i>k){
            int sum=0;
            for(int j=1;j<=p[i];j++){
                if(i-b[i][j]<0) continue;
                sum=(sum+R[i-b[i][j]])%32717;
            }
            R[i]=sum%32717;
        } 
    }
    for(int i=1;i<=n;i++){
        cout<<R[i]<<" ";
    }

}