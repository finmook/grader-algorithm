//problem: perm with constraint perm the value from 0 to n-1 but the value a must come before b for some pairs
//solution: just normal perm used[],n,len but u have to check if it what come before already come before or not if not continue;
//warning: u must use vector<int> path because if u use string now and now+to_string(number) it will to slow because of copy string and will pass only 50/100
#include<bits/stdc++.h>
using namespace std;
void solve(int n,int len,vector<int> &used,vector<int> &after_before,vector<int> &path){
    if(len==n){
        for(auto x:path){
            cout<<x<<" ";
        }
        cout<<"\n";
        return;
    }
    for(int i=0;i<n;i++){
        if(used[i]!=1){//used or not
            if(used[after_before[i]]!=1 && after_before[i]!=-1) continue;// is what come before already come before
            used[i]=1;
            path[len]=i;
            solve(n,len+1,used,after_before,path);
            used[i]=0;
        }
        
        
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<int> used(n);
    vector<int> after_before(n,-1);
    vector<int> path(n);
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        after_before[b]=a;
    }
    solve(n,0,used,after_before,path);

}