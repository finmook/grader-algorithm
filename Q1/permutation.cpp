//problem: permutation of string that length N(can duplicate)(i=A left j=B left k=C left)
//solution: recursive i,j,k choose A decrease i
//warning: u cannot sol=sol+'A' then pass sol because u didn't change it back or u may use sol.pop() later
#include<bits/stdc++.h>
using namespace std;
void perm(int N,int i, int j,int k,string sol,vector<string> &sols){
    if(N==0){
        sols.push_back(sol);
        return;
    }
    if(i!=0){
        sol.push_back('A');
        perm(N-1,i-1,j,k,sol,sols);
        sol.pop_back();
    } 
    if(j!=0){
    
        perm(N-1,i,j-1,k,sol+'B',sols);
        
    }
    if(k!=0){
        perm(N-1,i,j,k-1,sol+'C',sols);
        
    }
    
    
}
int main(){
    int N,i,j,k;
    cin>>N>>i>>j>>k;
    vector<string> sols;
    string sol="";
    perm(N,i,j,k,sol,sols);
    cout<<sols.size()<<endl;
    for(auto x:sols){
        cout<<x;
        cout<<endl;
    }
}