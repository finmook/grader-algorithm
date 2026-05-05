//problem: find the sum of diffent three values in Array A to be equal to q. if not found print NO if found print YES
//solution: bruteforce is too slow so we fixed one value then the other 2 values we found at the ends of all values in the right of fixed value
//(fixed value start from A[0] so choose the 2 others from right to avoid redundant) and if the sum of three is higher than q
// we just decrease then position of end but if lower we increse the position of start(3 sum algorithm)
//knowledge: 3 sum algorithm
#include<bits/stdc++.h>
using namespace std;
//this method is choose all way then if it can sum return true but it is too slow
// bool solve(int len,int n,vector<int> &used,vector<int> &A,vector<int> &sol,int q){
//     if(len==n){
//         int sum=0;
//         for(auto x:sol){
//             sum+=x;
//         }
//         if(sum==q) return true;
//         return false;
//     }
//     for(int i=0;i<A.size();i++){
//         if(used[i]==1) continue;
//         used[i]=1;
//         sol[len]=A[i];
//         bool isOk=solve(len+1,n,used,A,sol,q);
//         if(isOk) return true;
//         used[i]=0;
//     }
//     return false;
// }
int main(){
    int n,m;
    cin>>n>>m;
    vector<int> A(n);
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    sort(A.begin(),A.end());
    for(int i=0;i<m;i++){
        int q;
        cin>>q;
        // vector<int> used(n);
        // vector<int> sol(3);
        // bool checked=solve(0,3,used,A,sol,q);
        if((A[n-1]+A[n-2]+A[n-3]<q) || (A[0]+A[1]+A[2]>q)){
            cout<<"NO"<<"\n";
            continue;
        }
        bool checked=false;
        for(int j=0;j<n;j++){
            int fixed=A[j];
            int start=j+1;
            int end=n-1;
            while(start<end){
                if(fixed+A[start]+A[end]==q){
                    checked=true;
                    break;
                }
                if(fixed+A[start]+A[end]>q) end--;
                else start++;
            }
            if(checked) break;

        }
        if(checked) cout<<"YES"<<"\n";
        else cout<<"NO"<<"\n";
    }

}