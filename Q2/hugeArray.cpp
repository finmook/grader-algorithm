#include<bits/stdc++.h>
using namespace std;
int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);
    int N,Q;
    cin>>N>>Q;
    map<int,int> m;
    map<int,int> start;
    for(int i=0;i<N;i++){
        int x,c;
        cin>>x>>c;
        m[x]+=c;// ต้อง+= กัน ใส่ x หลายรอบ
    }
    int track=1;
    for(auto x:m){
        start[track]=x.first;
        track+=x.second;
    }
    for(int i=0;i<Q;i++){
        int ip;
        cin>>ip;
        auto it=start.upper_bound(ip);//if lower bound it will >= that key it may get next value
        cout<<(prev(it))->second<<endl;

    }
}