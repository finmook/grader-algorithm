#include<bits/stdc++.h>
using namespace std;
int recur(int count,int sum,int &mn,int &n,vector<int> &mo,vector<int> &t,int position,int w){
    if(count>t.size()){
        if(sum<mn){
            mn=sum;
        }
        return mn;
    }
    bool shot=false;
    for(int i=t[position]-w;i<=t[position]+w;i++){
        if(i<0) continue;
        else{
            if(mo[i]>0){
                shot=true;
                mo[i]--;
                recur(count+1,sum-1, mn,n, mo,t,position+1,w);
                mo[i]++;
            }
            else continue;  
        }
    }
    if(!shot) recur(count+1,sum,mn,n,mo,t,position+1,w);
    return mn;
    

}
int main(){
    int n,m,k,w,sum,mn;
    cin>>n>>m>>k>>w;
    vector<int> mp;
    vector<int> mh;
    vector<int> t;
    vector<int> mo(1e6);
    sum=0;
    mn=1e6;
    for(int i=0;i<m;i++){
        int p;
        cin>>p;
        mp.push_back(p);
    }
    for(int i=0;i<m;i++){
        int h;
        cin>>h;
        sum+=h;
        mh.push_back(h);
        mo[mp[i]]=mh[i];
    }
    for(int i=0;i<k;i++){
        int tp;
        cin>>tp;
        t.push_back(tp);
    }
    int minn=recur(1,sum,mn,n,mo,t,0,w);
    cout<<minn<<endl;
    
}