//problem: โจทย์ให้ตรวจว่าอาเรย์ P[1..N] ที่บอก parent ของแต่ละจุด สามารถเกิดจากการเริ่มต้นที่ทุกจุดเป็น root ของ Disjoint Set แล้วทำ union(a,b) ตามกติกาที่ให้มาได้จริงหรือไม่
//ดังนั้นโครงสร้างที่ได้ต้องเป็นกลุ่มของต้นไม้เท่านั้น แต่ละ node ต้องไล่ขึ้นไปเจอ root ที่มีค่า -1 ได้ และห้ามมี cycle เพราะถ้ามีวงจะไม่มีทางเกิดจาก union แบบนี้
//ถ้าเป็นไปได้ให้ตอบ 1 พร้อมขนาดของ set ที่ใหญ่ที่สุด แต่ถ้าเป็นไปไม่ได้ให้ตอบ 0 0
//solution: find cycle if there is cycle cannot, if not cycle then find if it is tree or not if yes okay(can go to root node)
//knowledge: disjoint set and how to detect cycle on disjoint set
#include<bits/stdc++.h>
using namespace std;
int main(){
    std::ios::sync_with_stdio(false); std::cin.tie(0);
    int N,Q;
    cin>>N>>Q;
    for(int i=0;i<Q;i++){
        vector<int> p(N+1);
        vector<int> m(N+1);
        vector<int> childroot(N+1,-2);
        for(int i=1;i<=N;i++){
            int pi;
            cin>>pi;
            p[i]=pi;
        }
        bool isCycled=false;
        vector<int> visited(N+1);
        // vector<int> checked(N+1);
        for(int i=1;i<=N;i++){
            int a=i;
            vector<int> path;
            bool isChildRoot=false;
            while(p[a]!=-1){
                // if(checked[a]==i){
                if(visited[a]==1 && childroot[a]==-2){
                    isCycled=true;
                    break;
                }
                if(visited[a]==1){
                    isChildRoot=true;
                    break;
                }
                visited[a]=1;
                // checked[a]=i;
                path.push_back(a);
                a=p[a];

            }
            if(isChildRoot) m[childroot[a]]+=1;
            else m[a]+=1;
            if(isCycled) break;
            for(auto x:path){
                if(isChildRoot) childroot[x]=childroot[a];//เพราะ a ยังไม่ใช่ root จริง
                else childroot[x]=a;
            }
            
        }
        if(isCycled) cout<<0<<" "<<0<<"\n";
        else{
            int maxs=0;
            for(auto x:m){
                maxs=max(maxs,x);
            }
            cout<<1<<" "<<maxs<<"\n";
        }
    }
}