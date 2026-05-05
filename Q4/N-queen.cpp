#include<bits/stdc++.h>
using namespace std;
void perm(int len,int &ans,int N,vector<int> &pos,vector<int> &used){
    if(len==N){
        ans++;
        return;
    }
    for(int i=1;i<=N;i++){
        if(used[i]!=1){
            int track=len-1;
            bool isOk=true;
            while(track>=0){
                if(abs(pos[track]-i)==len-track){
                    isOk=false;
                    break;
                }
                
                track--;
            }
            if(!isOk) continue;
            used[i]=1;
            pos[len]=i;
            perm(len+1,ans,N,pos,used);
            used[i]=0;
        }
    }
}
int main(){
    int N;
    cin>>N;
    vector<int> pos(N);
    vector<int> used(N+1);
    int ans=0;
    perm(0,ans,N,pos,used);
    cout<<ans<<endl;
}