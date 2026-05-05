#include<bits/stdc++.h>
using namespace std;
long long solve(long long n,long long bits){
    if(n==0) return 0;
    if(n<=11){
        if(n<=6)return n;
        else return 13-n;
    }
    long long q=0;
    long long power=0;
    long long digits=0;
    for(int i=0;i<bits;i++){
        q=10*q+1;
        digits++;
    }
    long long round=(llabs(n)/q);
    long long remainder1=n-round*q;
    long long remainder2=(round+1)*q-n;
    long long ans1=round*digits+solve(remainder1,bits-1);
    long long ans2=(round+1)*digits+solve(remainder2,bits-1);
    return min(ans1,ans2);

}
int main(){
    long long n;
    cin>>n;
    n=llabs(n);
    long long bits=0;
    long long q=0;
    while(q<n){
        q=q*10+1;
        bits++;
    }
    //should not bits-- because it will miss if the first optimal need to be more than q;
    cout<<solve(n,bits)<<endl;
}