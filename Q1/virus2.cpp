//problem: smae as virus but the min can be 4 value
//solution: bruteforce,divide&conquere
#include<bits/stdc++.h>
using namespace std;
bool checked(string virus,int k,int size){
    if(k==1){
        if(virus=="00" || virus=="01" || virus=="10" || virus=="11") return true;
        return false;
    }
    string part1="";
    string part2="";
    int c1=0;
    int c2=0;
    for(int i=0;i<size/2;i++){
        if(virus[i]=='1') c1++;
        part1.push_back(virus[i]);
    }
    for(int i=size/2;i<size;i++){
        if(virus[i]=='1') c2++;
        part2.push_back(virus[i]);
    }
    
    return (abs(c1-c2)<=1) && checked(part1,k-1,pow(2,k-1)) && checked(part2,k-1,pow(2,k-1));
}
int main(){
    int n,k;
    cin>>n>>k; 
    for(int i=0;i<n;i++){
        string virus="";
        for(int i=0;i<(1<<k);i++){
            char b;
            cin>>b;
            virus.push_back(b);
        }
        bool ans=checked(virus,k,virus.size());
        if(ans) cout<<"yes"<<endl;
        else cout<<"no"<<endl;
    }

}