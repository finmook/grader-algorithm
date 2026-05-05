//problem: there are n steps to build bed some steps need prerequisite step to be done first
// u have to check if ur plan work or not(5 plans)
//solution: use set to store what we have done before(u can also use vector<int> visited(n+1))
//knowledge: order work
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,e;
    cin>>n>>e;
    vector<vector<int>> prerequisite(n+1);
    for(int i=0;i<e;i++){
        int a,b;
        cin>>a>>b;
        prerequisite[b].push_back(a);
    }
    for(int i=0;i<5;i++){
        set<int> plan;
        bool isFailed=false;
        for(int j=0;j<n;j++){
            int step;
            cin>>step;
            for(auto x:prerequisite[step]){
                if(plan.find(x)==plan.end()){
                    isFailed=true;
                    continue;
                }
            }

            if(isFailed){
                continue;
            }
            else{
                plan.insert(step);
            }
        }
        if(isFailed) cout<<"FAIL"<<endl;
        else cout<<"SUCCESS"<<endl;
    }
}