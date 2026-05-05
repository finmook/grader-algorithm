#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> A;
    map<int,int> maps;
    for(int i=0;i<n;i++){
        int ip;
        cin>>ip;
        A.push_back(ip);
        maps[ip]=i;
    }
    for(int i=0;i<m;i++){
        int k;
        cin>>k;
        int idx=maps[k];
        int count=0;
        for(int j=idx-1;j>=0;j--){
            if(A[j]>k) count++;
        }
        cout<<count<<endl;
    }

}