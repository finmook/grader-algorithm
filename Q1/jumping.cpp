#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> score(n,-1e6);
    
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    score[0]=v[0];
    for(int i=1;i<n;i++){
        for(int j=1;j<=3;j++){
            if(i-j<0) break;
            score[i]=max(score[i],score[i-j]+v[i]);
        
        }
        
    }
    cout<<score[n-1]<<endl;


}