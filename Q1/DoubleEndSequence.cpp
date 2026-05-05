//problem: find the sum of member of subarrays but the start and end of that subarray must be the same value
//solution1: bruteforce by creating all possible subarray but this will take O(n**2) as in commented method
//solution2(100/100): cut the array in half. take the recursive fn for each half and for cross logic
// we will have s vectors which store the sum from the start to that i and also has sums function to find the sum of members of subarrays using s vector
// for cross we will keep the value of sub array of left value at index to the mid then loop from mid to right then if the end is equal we can find the max of all subarray that endpoint equal.
#include<bits/stdc++.h>
using namespace std;
int ans=-1e9;
//this method is too much big O(bruteforce all possible)
// void solve(vector<int> &A,int start,int end){
//     if(start>=end || end>A.size()) return;
//     if(start==A.size()-1){
//         ans=max(ans,A[A.size()-1]);
//         return;
//     }
//     if(A[start]==A[end-1]){
//         int sum=0;
//         for(int i=start;i<end;i++){
//             sum+=A[i];
//         }
//         ans=max(ans,sum);
//     }
//     solve(A,start,end+1);
//     solve(A,start+1,end);
// }
int sums(vector<int> &s,int start,int end){
    if(start==0) return s[end];
    return s[end]-s[start-1];
}
void solve(vector<int> &A,vector<int> &s,int start,int end){
    if(start>=end || end>A.size()) return;
    if(start==end-1){
        ans=max(ans,A[start]);
        return;
    }
    else{
    
        int mid=(start+end)/2; 
        map<int,int> left;
        int maxCross=-1e9;
        for(int i=start;i<mid;i++){
            
            if(left.find(A[i])!=left.end()){
                left[A[i]]=max(left[A[i]],sums(s,i,mid-1));
            }
            else{
                if(i!=0) left[A[i]]=sums(s,i,mid-1);
                else left[A[i]]=A[i];
            }
        }
        for(int i=mid;i<end;i++){
            
            if(left.find(A[i])!=left.end()){
                maxCross=max(maxCross,left[A[i]]+sums(s,mid,i));
            }
        }
        
        ans=max(ans,maxCross);
        solve(A,s,start,mid);
        solve(A,s,mid,end);
    }
}
int main(){
    int n;
    cin>>n;
    vector<int> A(n);
    vector<int> s(n);
    for(int i=0;i<n;i++){
        cin>>A[i];
        if(i==0) s[i]=A[i];
        else s[i]=A[i]+s[i-1];
    }
    solve(A,s,0,A.size());
    cout<<ans<<endl;
}