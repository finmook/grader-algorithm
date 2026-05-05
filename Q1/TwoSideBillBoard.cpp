// vocab: prefix max is the maximum value of position 1 to i
// A = [3, 1, 5, 2, 4]
// pref[1] = 3
// pref[2] = max(3,1) = 3
// pref[3] = max(3,1,5) = 5
// pref[4] = max(3,1,5,2) = 5
// pref[5] = max(3,1,5,2,4) = 5
//problem:
//โจทย์นี้ให้เลือกป้ายโฆษณาตามตำแหน่ง 0 ถึง n-1 โดยแต่ละตำแหน่งมีค่า 2 ฝั่ง คือซ้าย (L[i]) และขวา (R[i]) 
//การเลือกต้องเป็นไปตามเงื่อนไขคือ (1) ถ้าเลือกซ้าย ครั้งถัดไปต้องเลือกขวา และต้องสลับฝั่งทุกครั้ง 
//(2) ถ้าเลือกที่ตำแหน่ง i แล้ว ตำแหน่งถัดไปต้องห่างอย่างน้อย w+1 ตำแหน่ง 
//(3) เลือกได้ไม่เกิน k ป้าย เป้าหมายคือทำให้ผลรวมคะแนนมากที่สุด
//solution (83 points, กรณี k = n):
//ในชุดทดสอบ 83 คะแนน จะมี k = n เสมอ ซึ่งหมายความว่าไม่มีข้อจำกัดเรื่องจำนวนป้ายจริง ๆ เพราะเลือกมากสุดก็ไม่เกิน n อยู่แล้ว ดังนั้นเราสามารถตัดเงื่อนไขเรื่อง “ไม่เกิน k” ออกได้ เหลือแค่เงื่อนไขสลับฝั่งและเว้นระยะ gap = w+1 วิธีแก้คือใช้ DP แบบ 1 มิติ โดยนิยาม bestL[i] และ bestR[i] เป็นคะแนนมากสุดที่จบที่ตำแหน่ง i ฝั่งซ้ายหรือขวา และใช้ prefix max (prefL, prefR) เพื่อเก็บค่าสูงสุดตั้งแต่ต้นถึงตำแหน่ง i สูตรคือ
//bestL[i] = L[i] + max(0, prefR[i-gap])
//bestR[i] = R[i] + max(0, prefL[i-gap])
//ถ้า i-gap < 0 ให้ถือว่า pref = 0 คำตอบสุดท้ายคือ max(prefL[n-1], prefR[n-1]) ทำงานใน O(n)
/*
knowledge:
โจทย์นี้สอนเรื่อง 
(1) การใช้ Prefix Maximum เพื่อทำให้การหาค่าสูงสุดในช่วง prefix เป็น O(1) 
(2) แนวคิด DP ที่ state ขึ้นกับตำแหน่งและเงื่อนไขก่อนหน้า (alternating + distance constraint) 
(3) ความแตกต่างระหว่างค่า 0 กับ -INF ใน DP โดย 0 หมายถึง “ทำได้แต่คะแนนเป็น 0” ส่วน -INF หมายถึง “ทำไม่ได้” 
(4) การอ่าน constraint ให้ดี เพราะบางครั้งสามารถลดมิติ DP ได้ เช่น เมื่อ k ใหญ่พอ จะไม่ต้องใช้มิติ t เลย 
(5) การออกแบบ DP ให้ตรงกับ structure ของ test group เพื่อให้ผ่านทั้งเรื่อง correctness และ complexity
*/
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     ios_base::sync_with_stdio(false); 
//     cin.tie(NULL);
//     long long n,w,k;
//     cin>>n>>w>>k;
//     vector<long long> l(n);
//     vector<long long> r(n);
//     vector<vector<long long>> bestL(k,vector<long long>(n,-1e9));
//     vector<vector<long long>> bestR(k,vector<long long>(n,-1e9));
//     vector<vector<long long>> prefL(k,vector<long long>(n,-1e9));
//     vector<vector<long long>> prefR(k,vector<long long>(n,-1e9));
//     long long startL=-1,startR=-1;
//     for(long long i=0;i<n;i++){
//         cin>>l[i];
//         bestL[0][i]=l[i];
//         if(i==0) prefL[0][i]=l[i];
//         else prefL[0][i]=max(prefL[0][i-1],bestL[0][i]);
        
        
//     }
//     for(long long i=0;i<n;i++){
//         cin>>r[i];
//         bestR[0][i]=r[i];
//         if(i==0) prefR[0][i]=r[i];
//         else prefR[0][i]=max(prefR[0][i-1],bestR[0][i]);
        
        
//     }
//     long long t;
//     for(t=1;t<k;t++){
//         for(long long i=0;i<n;i++){
//             if(i-w-1>=0){
//                 bestL[t][i]=l[i]+prefR[t-1][i-w-1];
//                 bestR[t][i]=r[i]+prefL[t-1][i-w-1];
//             }
//             if(i==0){
//                 prefL[t][i]=bestL[t][i];
//                 prefR[t][i]=bestR[t][i];
//             }else{
//                 prefL[t][i]=max(prefL[t][i-1],bestL[t][i]);
//                 prefR[t][i]=max(prefR[t][i-1],bestR[t][i]);
//             }
            
            
//         }
//     }
    
    
    
//     long long ans=-1e9;
//     for(long long i=0;i<k;i++){
//         ans=max(ans,max(prefL[i][n-1],prefR[i][n-1]));
//     }
//     cout<<ans<<endl;

    



// }
//not do optional just don't think about k
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,w,k;
    cin>>n>>w>>k;

    vector<long long> l(n), r(n);
    for(int i=0;i<n;i++) cin>>l[i];
    for(int i=0;i<n;i++) cin>>r[i];

    long long gap = w + 1;

    vector<long long> bestL(n), bestR(n);
    vector<long long> prefL(n), prefR(n);

    for(int i=0;i<n;i++){

        long long fromR = 0;
        long long fromL = 0;

        if(i-gap >= 0){
            fromR = max(0LL, prefR[i-gap]);
            fromL = max(0LL, prefL[i-gap]);
        }

        bestL[i] = l[i] + fromR;
        bestR[i] = r[i] + fromL;

        if(i==0){
            prefL[i] = bestL[i];
            prefR[i] = bestR[i];
        }else{
            prefL[i] = max(prefL[i-1], bestL[i]);
            prefR[i] = max(prefR[i-1], bestR[i]);
        }
    }

    cout << max(prefL[n-1], prefR[n-1]) << "\n";
}
