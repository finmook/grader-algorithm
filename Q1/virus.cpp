//problem: is virus be divoc or not? divoc is when first part bit + second part bit =new virus but the first part can reverse
//when combine and the number of bit is k bits (2**k virus=2**k-1 * 2**k-1) the min virus must be "01" only
//solution: bruteforce(divide and conquere) using recursion until 2 bits and check if it is 01 or not
//warning: it must be(left or left reverse) and right not (left and left reverse and right)
//knowledge: reverse is in place so create new variable copy the old value then reverse that new variable to keep copy reverse
//knowledge2: recursion but have return
#include<bits/stdc++.h>
using namespace std;
bool check(string now,int k,bool isL){
    if(pow(2,k)==2){
        if(now!="01" && !isL){
            return false;
        }
        else if((now!="10" && now!="01" && isL)){
            return false;
        }
        else{
            return true;
        }
    }
    string part1="";
    string part2="";
    int mid=(pow(2,k))/2;
    for(int i=0;i<mid;i++){
        part1.push_back(now[i]);
    }
    for(int i=mid;i<pow(2,k);i++){
        part2.push_back(now[i]);
    }
    string rev=part1;
    reverse(rev.begin(),rev.end());
    return (check(rev,k-1,true)||check(part1,k-1,true)) && check(part2,k-1,false);// have becasue these recursive function need to return value
    
    
    

}
int main(){
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        bool yes=true;
        string virus="";
        for(int j=0;j<pow(2,k);j++){
            char x;
            cin>>x;
            virus.push_back(x);
        }
        bool ans= check(virus,k,false);
        if(ans==true) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    }

}