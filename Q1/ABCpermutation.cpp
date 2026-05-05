//problem: permutation the string must be length N and there are i of A j of B and k of C then you have to find the amount of possible permutation and and all
//possible value but have forbidden pair such as no AB but can have BA
//solution: brute force and keep the answer in vector<string> same as permution but kept the forbidden pair using set so it easy to find
//warning: u must pop_back of current value when u push only if not push u can't pop
#include<bits/stdc++.h>
using namespace std;
//ans kept the possible permuation, s kept the forbidden pair, now kept the current string, N the lenth we want, count count if it is length or not
// i=number of A, j=number of B, k=number of C
void solve(set<string> &s,vector<string> &ans,string &now,int count,int N,int i,int j,int k){
    if(count==N){
        ans.push_back(now);
        return;
    }
    char last;
    if(!now.empty()) last=now[now.size()-1];
    string checked="";
    if(!now.empty()) checked.push_back(last);
    checked.push_back('A');
    if(s.find(checked)==s.end() && i>0){
        now.push_back('A');
        solve(s,ans,now,count+1,N,i-1,j,k);
        now.pop_back();
    }
    checked.pop_back();
    
    checked.push_back('B');
    if(s.find(checked)==s.end() && j>0){
        now.push_back('B');
        solve(s,ans,now,count+1,N,i,j-1,k);
        now.pop_back();
    }
    checked.pop_back();
    
    checked.push_back('C');
    if(s.find(checked)==s.end() && k>0){
        now.push_back('C');
        solve(s,ans,now,count+1,N,i,j,k-1);
        now.pop_back();
    }
    checked.pop_back();
    

}
int main(){
    int N,i,j,k;
    cin>>N>>i>>j>>k;
    int M;
    cin>>M;
    set<string> s;
    for(int i=0;i<M;i++){
        string ip="";
        char a,b;
        cin>>a;
        cin>>b;
        ip.push_back(a);
        ip.push_back(b);
        s.insert(ip);
    }
    string now="";
    vector<string> ans;
    solve(s,ans,now,0,N,i,j,k);
    cout<<ans.size()<<endl;
    for(auto x:ans){
        cout<<x<<endl;
    }
    
}