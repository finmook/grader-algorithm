#include<bits/stdc++.h>
using namespace std;
bool solve(int size,string virus){
    if(size==2){
        if(virus=="00" || virus=="01" || virus=="10" ||virus=="11") return true;
        return false;
    }
    int mid=size/2;
    int cl=0;
    int cr=0;
    string first="";
    string second="";
    for(int i=0;i<mid;i++){
        if(virus[i]=='1') cl++;
        first.push_back(virus[i]);
    }
    for(int i=mid;i<size;i++){
        if(virus[i]=='1') cr++;
        second.push_back(virus[i]);
    }
    if(abs(cl-cr)>1) return false;
    bool forFirst=solve(size/2,first);
    if(size%2==0){
        return forFirst&&solve(size/2,second);
    }else{
        return forFirst&&solve(size/2+1,second);
    }
}
int main(){
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        string q="";
        for(int j=0;j<(1<<k);j++){
            char ip;
            cin>>ip;
            q.push_back(ip);
        }
        bool ans=solve(q.size(),q);
        if(ans) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    }
}