#include<bits/stdc++.h>
using namespace std;
double rationalKnapsack(int len,vector<double> &p,vector<double> &w,int N,double W){
    vector<double> tmp;
    for(int i=len;i<N;i++){
        tmp.push_back((double)p[i]/w[i]);
    }
    sort(tmp.begin(),tmp.end());
    double left=0;
    double currentWeight=0;
    for(int i=tmp.size()-1;i>=0;i--){
        if(currentWeight>W){
            break;
        }
        if(currentWeight+w[i]<=W){
            left+=(tmp[i]*w[i]);
            currentWeight+=w[i];
        }
        else{
            left+=(tmp[i]*(W-currentWeight));
            break;
        }
    }
    return left;
}
void recur(int len,int N,double W,double weight,double sum,double &ans,vector<double> &p,vector<double> &w,vector<int> &sol,vector<double> &rational){
    if(weight>W) return;
    if(len==N){
        ans=max(ans,sum);
        return;
    }
    // if(sum+tail[len]<=ans) return;
    // if(sum+rationalKnapsack(len,p,w,N,W-weight)<=ans) return;
    if(sum+rational[len]<=ans) return;

    sol[len]=1;
    recur(len+1,N,W,weight+w[len],sum+p[len],ans,p,w,sol,rational);
    sol[len]=0;
    recur(len+1,N,W,weight,sum,ans,p,w,sol,rational);
}
int main(){
    double W;
    int N;
    cin>>W>>N;
    vector<double> p(N);
    vector<double> w(N);
    vector<int> sol(N);
    vector<double> rational(N);
    for(int i=0;i<N;i++){
        cin>>p[i];
    }
    for(int i=0;i<N;i++){
        cin>>w[i];
    }
    // tail[N-1]=p[N-1];
    // for(int i=N-2;i>=0;i--){
    //     tail[i]=tail[i+1]+p[i];
    // }
    for(int i=0;i<N;i++){
        vector<double> tmp;
        for(int j=i;j<N;j++){
            tmp.push_back((double)p[j]/w[j]);
        }
        sort(tmp.begin(),tmp.end());
        double left=0;
        double currentWeight=0;
        for(int i=tmp.size()-1;i>=0;i--){
            if(currentWeight>W){
                break;
            }
            if(currentWeight+w[i]<=W){
                left+=(tmp[i]*w[i]);
                currentWeight+=w[i];
            }
            else{
                left+=(tmp[i]*(W-currentWeight));
                break;
            }
        }
        return left;
    }
    double ans=0;
    recur(0,N,W,0,0,ans,p,w,sol,rational);
    cout<<fixed<<setprecision(4)<<ans<<endl;

}