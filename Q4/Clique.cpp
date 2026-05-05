#include<bits/stdc++.h>
using namespace std;
void bruteForce(int &best,int len,int n,vector<int> &choose,vector<vector<int>> &F,vector<int> &B){
    if(len==n){
        int s=0;
        for(int i=0;i<n;i++){
            if(choose[i]==1){
                s+=B[i];
            }
        }
        best=max(best,s);
        return;
    }
    bool canChoose=true;
    int now=0;
    choose[len]=1;
    for(int i=0;i<=len;i++){
        if(choose[i]==1) now+=B[i];
        if(choose[i]==1&&F[i][len]!=1){
            canChoose=false;
        }
    }
    int heuristic1=0;
    for(int i=len+1;i<n;i++){
        bool canInclude=true;
        for(int j=0;j<=len;j++){
            if(choose[j]==1 && F[i][j]!=1){
                canInclude=false;
                break;
            }
        }
        if(canInclude) heuristic1+=B[i];
    }
    if(now+heuristic1<best) canChoose=false;
    if(canChoose){
        bruteForce(best,len+1,n,choose,F,B);
    }
    choose[len]=0;
    int heuristic2=0;
    for(int i=len+1;i<n;i++){
        bool canInclude=true;
        for(int j=0;j<=len;j++){
            if(choose[j]==1 && F[i][j]!=1){
                canInclude=false;
                break;
            }
        }
        if(canInclude) heuristic2+=B[i];
    }
    if(now-B[len]+heuristic2<best) return;
    bruteForce(best,len+1,n,choose,F,B);
}
int main(){
    int n;
    cin>>n;
    vector<int> B(n);
    vector<vector<int>> F(n,vector<int>(n));
    for(int i=0;i<n;i++){
        cin>>B[i];
    }
    for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
        cin>>F[i][j];
       } 
    }
    int best=0;
    vector<int> choose(n);
    bruteForce(best,0,n,choose,F,B);
    cout<<best<<endl;
}