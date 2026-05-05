#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,k,w;
    cin>>n>>m>>k>>w;
    vector<int> p(m+1);
    vector<int> h(m+1);
    // vector<int> sol(n);
    map<int,set<int>> p_m;
    for(int i=1;i<=m;i++){
        cin>>p[i];
        p_m[p[i]].insert(i);
    }
    int ans=0;
    for(int i=1;i<=m;i++){
        cin>>h[i];
        ans+=h[i];
    }
    int i=max((p_m.begin()->first)-w,1);
    int tower=0;
    for(auto x:p_m){
        bool isEnd=false;
        for(auto y:x.second){
            if(i>n || tower==k){
                isEnd=true;
                break;
            }
            if(!(x.first<=i+w && x.first>=i-w)){
                i=max(i,x.first-w);
                
            }
            while(x.first<=i+w && x.first>=i-w && x.first<=n &&i<=n && h[y]>0 && tower<k){// i<=n still important because in while loop not what to detect
                    h[y]--;
                    ans--;
                    i++;
                    tower++;
            }
            
        }
        if(isEnd) break;
    }
    cout<<ans<<endl;
}