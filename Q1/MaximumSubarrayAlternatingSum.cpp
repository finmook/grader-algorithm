//problem: find the max subarray sum which the sum is the first value is positive and minus then plus then minus...
//solution: cut array in half then find max(max_left,max_right,max_cross(for subarray that cross the value)) then for the cross
//u have to find the max of left which is for both odd and even then find the max of right then compare max of left which is odd amount -rightSum
//then compare with max of right which is even amount +rightSum
//then compare all

#include<bits/stdc++.h>
using namespace std;
int ans=-1e9;

// this is too much brute force it will get T but it is correct method
// void find_max(vector<int> &v,int start,int end){
    
//     if(start>end) return;
//     int sum=v[start];
//     for(int i=start+1;i<end;i++){
//         if((i-start)%2==0) sum+=v[i];
//         else sum-=v[i];
//     }
//     ans=max(ans,sum);
//     if(end==v.size()){
//         return;
//     }
//     find_max(v,start,end+1);
//     find_max(v,start+1,end);
// }
//still slow (this code sum must pass by value because in different branch start!=oldstart will have problem)
// void find_max(vector<int> &v,int now,int start,int oldstart,int sum){
//     if(start==v.size() || now==v.size()) return;
//     if(start!=oldstart) sum=v[start];
//     else if((now-start)%2==0) sum+=v[now];
//     else sum-=v[now];
//     ans=max(sum,ans);
//     find_max(v,now+1,start,start,sum);
//     find_max(v,now+1,start+1,start,sum);
    
// }
int find_max(vector<int> &v,int L,int R){
    if(R-L<=1) {
        ans=max(ans,v[L]);
        return ans;
    }
    int max_cross=-1e9;
    int mid=(L+R)/2;
    int max_crossL=-1e9;
    int max_crossLEven=-1e9;
    int max_crossLOdd=-1e9;
    
    int leftSum=0;
    for(int i=mid;i>=L;i--){
        if((mid-i)%2==0){
            leftSum+=v[i];
            max_crossLOdd=max(max_crossLOdd,leftSum);
        } 
        else{
            leftSum-=v[i];
            max_crossLEven=max(max_crossLEven,-leftSum);
        } 
    }
    int rightSum=0;
    for(int i=mid+1;i<R;i++){
        if((i-mid)%2==1) rightSum+=v[i];
        else rightSum-=v[i];
        max_cross=max(max(max_cross,max_crossLEven+rightSum),max_crossLOdd-rightSum);
    }

    ans=max(max(find_max(v,L,mid),find_max(v,mid,R)),max_cross);
    return ans;

}
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    // int sum=0;
    // find_max(v,0,1);
    // find_max(v,0,0,0,sum);
    find_max(v,0,v.size());
    cout<<ans<<endl;
}