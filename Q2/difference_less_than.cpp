#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,d;
    cin>>n>>d;
    vector<long long> A(n);
    for(long long i=0;i<n;i++){
        cin>>A[i];
    }
    sort(A.begin(),A.end());
    long long right=0;
    long long left=0;
    long long c=0;
    while(right<n){
        while(A[right]-A[left]>d){
            left++;
        }
        c+=right-left;
        right++;
    }
    cout<<c<<endl;
}