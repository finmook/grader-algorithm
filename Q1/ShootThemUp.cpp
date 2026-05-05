//warning: this want us to sort the method to show,must use "\n" to pass all testcases

#include<bits/stdc++.h>
using namespace std;
void solve(int &N,int &W,int B,int time,string commands,vector<string> &v){
    if(time==N){
        v.push_back(commands);
        return;
    }
    solve(N,W,B,time+1,commands+"S",v);
    if(B<W) solve(N,W,B+1,time+1,commands+"U",v);
    if(B>1) solve(N,W,B-1,time+1,commands+"D",v);
    
}
int main(){
    std::ios::sync_with_stdio(false); std::cin.tie(0);
    int N,W,B;
    cin>>N>>W>>B;
    vector<string> v;
    solve(N,W,B,0,"",v);
    sort(v.begin(),v.end());
    for(auto x:v){
        cout<<x<<"\n";
    }

}