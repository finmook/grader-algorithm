//problem: 3 people start from different town want to go to the same town which the max path among three is the least path among all plans
//solution: use bfs for each people not bellman ford , bellmanford can use but it is slower than bfs and got T.
//warning: they may be some path that not reach so some place cannot visited.(it is directed graph)
//warning: these problem use 1-based index
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int t1,t2,t3;
    cin>>t1;
    cin>>t2;
    cin>>t3;
    vector<int> start;
    start.push_back(t1);
    start.push_back(t2);
    start.push_back(t3);
    // vector<vector<int>> dist(3,vector<int>(n+1,1e9));
    vector<vector<int>> dist(3,vector<int>(n+1,-1));
    vector<vector<int>> e(n+1);
    vector<pair<int,int>> edges;
    for(int i=1;i<=n;i++){ 
        int k;
        cin>>k;
        for(int j=0;j<k;j++){
            int node;
            cin>>node;
            e[i].push_back(node);
            edges.push_back(make_pair(i,node));
        }
    }
    for(int i=0;i<3;i++){
        queue<int> q;
        q.push(start[i]);
        dist[i][start[i]]=0;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto x:e[node]){
                if(dist[i][x]==-1){
                    dist[i][x]=dist[i][node]+1;
                    q.push(x);
                }
            }
        }
    }
    // for(int i=0;i<3;i++){
    //     dist[i][start[i]]=0;
    //     for(int j=1;j<=n-1;j++){
    //         for(auto x:edges){
    //             if(dist[i][x.second]>dist[i][x.first]+1){
    //                 dist[i][x.second]=dist[i][x.first]+1;
    //             }
    //         }
    //     }
    // }
    int ans=1e9;
    for(int i=1;i<=n;i++){
        if(dist[0][i]==-1 || dist[1][i]==-1 || dist[2][i]==-1) continue;
        int maxPath=max(dist[0][i],max(dist[1][i],dist[2][i]));
        ans=min(ans,maxPath);
    }
    
    cout<<ans<<endl;

    
}