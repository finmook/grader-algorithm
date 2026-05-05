#include<bits/stdc++.h>
using namespace std;
//this method is be like greedy it not work because u decide to subtract it with maximum value that less than (case A)
// and more than(case B) but it is not true because u design how to do with it base only using now
// void solve(long long &digits,long long now,long long power){
//     if(now<=11){
//         if(now>=7){
//             now-=11;
//             digits+=2;
//             while(now!=0){
//                 now+=1;
//                 digits+=1;
//             }
//         }else{
//             while(now!=0){
//                 now-=1;
//                 digits+=1;
//             }
//         }
//         return;
//     }
//     else{
//         long long q=0;
//         long long num=0;
//         long long nowA=now;
//         long long digitsA=digits;
//         long long digitsB=digits;
//         long long nowB=now;
//         for(long long i=power;i>=0;i--){
//             q+=pow(10,i);
//             num+=1;
//         }
//         while(nowA>=q){
//             nowA-=q;
//             digitsA+=num;
//         }
//         q+=pow(10,power+1);
//         num+=1;
//         nowB-=q;
//         digitsB+=num;
//         while(nowB<0){
//             long long qForPlus=0;
//             long long powerForPlus=0;
//             long long numForPlus=0;
//             while(qForPlus<abs(nowB)){
//                 qForPlus+=pow(10,powerForPlus);
//                 numForPlus+=1;
//             }
//             nowB+=qForPlus;
//             digitsB+=numForPlus;
//         }
//         if(digitsA<=digitsB){
//             digits=digitsA;
//             now=nowA;
//         }else{
//             digits=digitsB;
//             now=nowB;
//         }

//         power=0;
//         long long sum=0;
//         while(true){
//             if(sum>now) break;
//             sum+=pow(10,power);
//             power+=1;
//         }
//         power-=2;
//         solve(digits,now,power);
//     }
// }
//too complicated to debug may have error.
// long long solve(long long digits,long long now){
//     if(abs(now)<=11){
//         if(abs(now)>=7){
//             if(now>0){
//                 now-=11;
//                 digits+=2;
//                 while(now!=0){
//                     now+=1;
//                     digits+=1;
//                 }
//             }
//             else{
//                 now+=11;
//                 digits+=2;
//                 while(now!=0){
//                     now-=1;
//                     digits+=1;
//                 }
//             }
            
//         }else{
//             while(now!=0){
//                 if(now>0) now-=1;
//                 else now+=1;
//                 digits+=1;
//             }
//         }
//         return digits;
//     }
//     else{
//         long long power=0;
//         long long q=0;
//         long long num=0;
//         long long nowA=now;
//         long long nowB=now;
//         long long digitsA=digits;
//         long long digitsB=digits;
//         long long remainderA=0;
//         long long remainderB=0;
        
//         while(true){
//             if(q>abs(now)) break;
//             q+=pow(10,power);
//             power+=1;
//             num+=1;
//         }
//         power=max(power-2,1LL*0);
//         num=max(num-2,1LL*0);
//         q-=pow(10,power+1);
//         long long k=floor(abs(now)/q);
//         if(now<0){
//             remainderA=nowA+k*q;
//             remainderB=nowB+(k+1)*q;
//         }
//         else{
//             remainderA=nowA-k*q;
//             remainderB=nowB-(k+1)*q;
//         }
//         digitsA=k*(num)+solve(digits,remainderA);
//         digitsB=(k+1)*num+solve(digits,remainderB);
//         digits=min(digitsA,digitsB);
//         return digits;
        
//     }
// }
long long solve(long long now,long long digits){
    if(now==0) return 0;
    if(abs(now)<=11){
        if(now<0) now=llabs(now);
        if(now<=6) return now;
        else return 2+11-now; 
    }
       
    else{
        long long q=0;
        long long num=0;
        long long nowA=now;
        long long nowB=now;
        long long digitsA;
        long long digitsB;
        long long remainderA=0;
        long long remainderB=0;
        //this is better than pow because when large number pow can cause overflow.
        for(int i=0;i<digits;i++){
            q=q*10+1;
            num+=1;
        }
        long long round=(llabs(now))/q;
        remainderA=nowA-round*q;
        remainderB=(round+1)*q-nowB;
        digitsA=round*(num)+solve(remainderA,digits-1);
        digitsB=(round+1)*num+solve(remainderB,digits-1);
        return min(digitsA,digitsB); 
    }
}
int main(){
    long long n;
    cin>>n;
    long long digits=to_string(abs(n)).size();
    long long ans=solve(n,digits+1);
    cout<<ans<<endl;
}