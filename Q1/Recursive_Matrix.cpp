//problem: want to know the matrix that is H(a,b)=[[H(a-1,b),H(a-1,b-1)],[H(a-1,b+1),H(a-1,b)]]
//the matrix size is 1<<a * 1<<a
//solution:recursive to get the value for all 4 cases.
#include<bits/stdc++.h>
using namespace std;
void recur(vector<vector<int>> &v, int a, int b,int top,int bottom,int left,int right){
    //don't forget to return
    if(a==0){
        v[top][left]=b;
        return;
    }
    //not use this it is not middle
    // recur(v,a-1,b,top,1<<(a-1),left,1<<(a-1));
    // recur(v,a-1,b-1,top,1<<(a-1),1<<(a-1),right);
    // recur(v,a-1,b+1,1<<(a-1),bottom,left,1<<(a-1));
    // recur(v,a-1,b,1<<(a-1),bottom,1<<(a-1),right);
    recur(v,a-1,b,top,(top+bottom)/2,left,(left+right)/2);
    recur(v,a-1,b-1,top,(top+bottom)/2,(left+right)/2,right);
    recur(v,a-1,b+1,(top+bottom)/2,bottom,left,(left+right)/2);
    recur(v,a-1,b,(top+bottom)/2,bottom,(left+right)/2,right);
}
int main(){
    int a,b;
    cin>>a>>b;
    vector<vector<int>> v(1<<a,vector<int>(1<<a));
    recur(v,a,b,0,1<<a,0,1<<a);
    for(int i=0;i<v.size();i++){
        for(int j=0;j<v.size();j++){
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}