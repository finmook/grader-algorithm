#include<bits/stdc++.h>
using namespace std;
void bruteForce(int current,int &best,int len,int N,int K,vector<int> &choose,vector<int> &P,vector<int> &C,vector<vector<int>> &rob){
    if(len==N){
        int sum=0;
        for(int i=0;i<N;i++){
            if(choose[i]==1) sum+=C[i];
        }
        best=max(best,sum);
        return;
    }
    choose[len]=1;
    bool canChoose1=false;
    int j1=K-1;
    for(int i=len;i>len-K;i--){
        if(i<0) canChoose1=true;
        else if(choose[i]!=P[j1]) canChoose1=true;
        j1--;
    }
    if(len+1<N && current+C[len]+rob[len+1][1]<best) canChoose1=false;// can change to false so must detect case len<K-1 again
    if((canChoose1 || len<K-1 ) &&(len==0 || choose[len-1]!=1)) bruteForce(current+C[len],best,len+1,N,K,choose,P,C,rob);
    choose[len]=0;
    bool canChoose0=false;
    int j2=K-1;
    for(int i=len;i>len-K;i--){
        if(i<0) canChoose0=true;
        else if(choose[i]!=P[j2]) canChoose0=true;
        j2--;
    }
    if(len+1<N && current+rob[len+1][0]<best) canChoose0=false;
    if(canChoose0 || len<K-1) bruteForce(current,best,len+1,N,K,choose,P,C,rob);

}
int main(){
    int N,K;
    cin>>N>>K;
    vector<int> C(N);
    vector<int> P(K);
    vector<int> choose(N);
    vector<vector<int>> rob(N,vector<int>(2));
    for(int i=0;i<N;i++){
        cin>>C[i];
    }
    for(int i=0;i<K;i++){
        cin>>P[i];
    }
    rob[N-1][1]=0;
    rob[N-1][0]=C[N-1];
    for(int i=N-2;i>=0;i--){
        rob[i][0]=max(rob[i+1][1]+C[i],rob[i+1][0]);//key
        rob[i][1]=rob[i+1][0];
    }
    int best=0;
    bruteForce(0,best,0,N,K,choose,P,C,rob);
    cout<<best<<endl;
}