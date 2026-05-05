//problem:
/*
คคุณเปป็นททที่ปรรึกษาใหห้กกับผผห้วว่าราชการจกังหวกัดแหว่งหนรึที่งซรึที่งในจกังหวกัดนทนี้มทออาเภออยผว่ 1<= n <= 2000 ออาเภอโดยแตว่ละ
ออาเภอมท รหกัสอยผว่ททที่ไมว่ซอนี้ากกันโดยรหกัสจะเปป็นตกัวเลขจอานวนเตต็มบวกททที่ <= 230 – 1 เสมอ โดยผผห้วว่าราชการจกังหวกัดอยาก
จะทอาการสรห้างถนนขรึนี้นมา n-1 เสห้นเพพที่อเชพที่อมออาเภอตว่างๆ เพพที่อใหห้มทเสห้นทางเดดินทางจากแตว่ละออาเภอไปยกังออาเภอ
อพที่นๆทคุกออาเภอไดห้ โดยแตว่ละถนนมท “คว่าความสวยงาม” อยผว่ซรึที่งจากการ”ศรึกษา” พบวว่า “คว่าความสวยงาม” ของ
ถนนททที่เชพที่อมออาเภอททที่มทรหกัส x กกับออาเภอททที่มทรหกัส y นกันี้นมทคว่าเทว่ากกับ x XOR y ซรึที่งทางผผห้วว่าราชการจกังหวกัดอยากจะ
เลพอกสรห้างถนนททที่ทอาใหห้ผลรวมของ”คว่าความสวยงาม”นกันี้นสผงสคุดเทว่าททที่เปป็นไปไดห้ จรึงไดห้ขอใหห้คคุณชว่วยเขทยนโปรแกรม
เพพที่อคอานวณวว่าผลรวมของ”คว่าความสวยงาม”นกันี้นสผงสคุดเทว่าททที่เปป็นไปไดห้นกันี้นมทคว่าเทว่าไหรว่
*/
//solution:use prim algorithm it is same as mst problem but choose max instead
//knowledge:prim algo
#include<bits/stdc++.h>
using namespace std;
int main(){
    unsigned long long n;
    cin>>n;
    vector<unsigned long long> places(n);
    vector<vector<unsigned long long>> adj(n);
    vector<vector<unsigned long long>> w(n,vector<unsigned long long>(n));
    vector<unsigned long long> cost(n);
    vector<long long> prev(n,-1);
    vector<unsigned long long> taken(n);
    set<pair<unsigned long long,unsigned long long>,greater<pair<unsigned long long,unsigned long long>>> pick;
    for(unsigned long long i=0;i<n;i++){
        cin>>places[i];
    }
    for(unsigned long long i=0;i<places.size();i++){
        for(unsigned long long j=0;j<places.size();j++){
            if(i!=j){
                adj[i].push_back(j);
                w[i][j]=(places[i]^places[j]);
            } 
            
        }
    }
    pick.insert(make_pair(0,0));
    while(!pick.empty()){
        // unsigned long long c=(*pick.begin()).first;
        unsigned long long place=(*pick.begin()).second;
        taken[place]=1;
        pick.erase(pick.begin());
        for(auto x:adj[place]){
            if(cost[x]<w[place][x] && taken[x]==0){
                if(pick.find(make_pair(cost[x],x))!=pick.end()){
                    pick.erase(make_pair(cost[x],x));
                }
                cost[x]=w[place][x];
                prev[x]=place;
                pick.insert(make_pair(cost[x],x));
            }
        }
    }
    unsigned long long ans=0;
    for(auto x:cost){
        ans+=x;
    }
    cout<<ans<<endl;

}