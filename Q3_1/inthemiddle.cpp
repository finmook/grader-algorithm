#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int t1,t2,t3;
    cin>>t1>>t2>>t3;
    vector<vector<int>> e(n);
    vector<int> start;
    start.push_back(t1-1);
    start.push_back(t2-1);
    start.push_back(t3-1);
    for(int i=0;i<n;i++){
        int ki;
        cin>>ki;
        for(int j=0;j<ki;j++){
            int city;
            cin>>city;
            e[i].push_back(city-1);
        }
    }
    queue<int> q;
    vector<vector<int>> dist(n,vector<int>(3,-1));
    for(int i=0;i<3;i++){
        queue<int> q;
        q.push(start[i]);
        dist[start[i]][i]=0;
        while(!q.empty()){
            int u=q.front();
            q.pop();
            for(auto x:e[u]){
                if(dist[x][i]==-1){
                    q.push(x);
                    dist[x][i]=dist[u][i]+1;
                }

            }
        }
    }
    int ans=1e9;
    for(int i=0;i<n;i++){
        int maxs=-1e9;
        bool isReach=true;
        for(int j=0;j<3;j++){
            if(dist[i][j]==-1){
                isReach=false;
                break;
            }
            maxs=max(maxs,dist[i][j]);
        }
        if(isReach) ans=min(ans,maxs);
    }
    cout<<ans<<endl;

}