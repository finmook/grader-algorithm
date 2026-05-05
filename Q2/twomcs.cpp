#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int n;
    cin>>n;
    vector<int> A(n);
    vector<int> left(n);
    vector<int> left_best(n);
    vector<int> right(n);
    vector<int> right_best(n);
    for(int i=0;i<n;i++){
        cin>>A[i];
    }
    left[0]=A[0];
    left_best[0]=A[0];
    for(int i=1;i<n;i++){
        left[i]=max(left[i-1]+A[i],A[i]);
        left_best[i]=max(left_best[i-1],left[i]);
    }
    right[n-1]=A[n-1];
    right_best[n-1]=A[n-1];
    for(int i=n-2;i>=0;i--){
        right[i]=max(right[i+1]+A[i],A[i]);
        right_best[i]=max(right_best[i-1],right[i]);
    }
    int best=-1e9;
    for(int i=1;i<n-1;i++){
        best=max(best,left_best[i]+right_best[i+1]);
    }
    best=max(best,left_best[n-1]);
    cout<<best<<endl;
    
}