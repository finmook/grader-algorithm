#include<bits/stdc++.h>
using namespace std;
void solve(int N,int len,string now,vector<string> &ans,set<string> &s,int i,int j,int k){
    if(len==N){
        ans.push_back(now);
        return;
    }
    string checked="";
    if(!now.empty())checked.push_back(now[now.size()-1]);
    if(i>0){
        checked.push_back('A');
        if(s.find(checked)==s.end())solve(N,len+1,now+"A",ans,s,i-1,j,k);
        checked.pop_back();
    }
    if(j>0) {
        checked.push_back('B');
        if(s.find(checked)==s.end()) solve(N,len+1,now+"B",ans,s,i,j-1,k);
        checked.pop_back();
    }

    if(k>0) {
        checked.push_back('C');
        if(s.find(checked)==s.end()) solve(N,len+1,now+"C",ans,s,i,j,k-1);
        checked.pop_back();
    }
}
int main(){
    int N,i,j,k;
    cin>>N>>i>>j>>k;
    set<string> s;
    vector<string> ans;
    int M;
    cin>>M;
    for(int i=0;i<M;i++){
        string ip;
        cin>>ip;
        s.insert(ip);
    }
    solve(N,0,"",ans,s,i,j,k);
    cout<<ans.size()<<endl;
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}