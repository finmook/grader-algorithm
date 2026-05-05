//problem: thanos use power to destroy tower can destroy all or separate in half and destroy each, find min power he need
//A is power if destroy all and no avenger, B is power that destroy all if has avenger
// base at least length 1
//solution:
//warning: [start,mid) [mid,end) use mid=(start+end)/2
//warning2: use lower_bound not upper
//must use long long:int only 2**31-1 or 2*10**9 but this problem can be 10**18
//must prune: because if no avengers destroy all=A then if u seperate it will be 2*A no need to check
#include<bits/stdc++.h>
using namespace std;
long long Thanos(vector<int> &avengers,long long &A,long long &B,int p,long long start,long long end){
    if(p==0){
        auto it_start=lower_bound(avengers.begin(),avengers.end(),start);
        auto it_end=lower_bound(avengers.begin(),avengers.end(),end);
        int ca=it_end-it_start;
        if(ca==0) return A;
        else return B*ca;
    }
    auto it_start=lower_bound(avengers.begin(),avengers.end(),start);
    auto it_end=lower_bound(avengers.begin(),avengers.end(),end);
    int ca=it_end-it_start;
    if(ca==0) return A;//prune
    long long mid=(start+end)/2;//not +1
    long long sep1=Thanos(avengers,A,B,p-1,start,mid);
    long long sep2=Thanos(avengers,A,B,p-1,mid,end);
    return min((B*ca*(1<<p)),sep1+sep2);
    

}
int main(){
   long long p,k,A,B;
   cin>>p>>k>>A>>B;
   vector<int> avengers(k);
   for(int i=0;i<k;i++){
        cin>>avengers[i];
   }
   sort(avengers.begin(),avengers.end());
   long long ans=Thanos(avengers,A,B,p,1,(1<<p)+1);
   cout<<ans<<endl;
   
}