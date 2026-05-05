//problem:there are k days each day cause one wildfire place the wind can cause other place to burn too . Calculate the beauty score overall for each day.
//solution: use dfs for each day and marked it as visited or not(burn already or not)
//knowledge: dfs
#include<bits/stdc++.h>
using namespace std;
int main(){
   ios_base::sync_with_stdio(false);cin.tie(NULL);
   int n,m,k;
   cin>>n>>m>>k; 
   vector<int> b(n);
   vector<int> burn(k);
   vector<vector<int>> adj(n);
   vector<int> visited(n);
   for(int i=0;i<n;i++){
      cin>>b[i];
   }
   for(int i=0;i<k;i++){
      cin>>burn[i];
   }
   for(int i=0;i<m;i++){
      int a,b;
      cin>>a>>b;
      adj[a].push_back(b);
   }
   for(int i=0;i<k;i++){
      stack<int> s;
      s.push(burn[i]);
      visited[burn[i]]=1;
      while(!s.empty()){
        int field=s.top();
        s.pop();
        for(auto x:adj[field]){
            if(!visited[x]){
                s.push(x);
                visited[x]=1;
                
            }
        }
      }
      int score=0;
      for(int i=0;i<n;i++){
        if(visited[i]==0){
            score+=b[i];
        }
      }
      cout<<score<<" ";
   }



}