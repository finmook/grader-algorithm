//problem: there are n days but we want least staffs to come in and staffs have available days for k days(different for each staff)
//solution1: (got 15 scores because we want the min of staff not sort it first by choose max availble staff first) choose the staff who has most availble staff first
//solution2: (got 100 scores) brute force choose or not choose must careful about terminating case 
//knowledge: bruteforce using recursion
#include<bits/stdc++.h>
using namespace std;
int ans=INT_MAX;
// staff is index of staffs, people is number of people choose now, count is is it reach n days?, staffs kept each available days of each staff, cover is the vector about
// whether choose that day or not choose=1 not choose=0, n is n days of activity
void solve(int staff,int people,int count,vector<vector<int>> &staffs,vector<int> &cover,int n){
    if(count==n){// reach all days now so compute people compare to ans.
        ans=min(ans,people);
        return;
    }
    if(people>=ans) return;// terminate that recursion because don't need it
    if(staff>=staffs.size()) return; // staff> staffs.size()
    vector<int> track_days;
    for(int i=0;i<staffs[staff].size();i++){
        if(cover[staffs[staff][i]-1]==0){
            cover[staffs[staff][i]-1]=1;
            count++;
            track_days.push_back(staffs[staff][i]-1);
        } 
    }
    solve(staff+1,people+1,count,staffs,cover,n);
    for(int i=0;i<track_days.size();i++){
        cover[track_days[i]]=0;
        count--;//don't forget to restore count
    }
    solve(staff+1,people,count,staffs,cover,n);
    

}
int main(){
    // this method cannot use because unique key can't be days
    // int n,m;
    // cin>>n>>m;
    // map<int,vector<int>> mp;
    // vector<int> v(n);
    // int count=0;
    // int people=0;
    // for(int i=0;i<m;i++){
    //     int k;
    //     cin>>k;
    //     for(int i=0;i<k;i++){
    //         int ip;
    //         cin>>ip;
    //         mp[k].push_back(ip);
    //     }
    // }
    // bool ends=false;
    //this loop make mp.begin() will never been process
    // for(auto it=prev(mp.end());it!=mp.begin();it--){ 
    //     bool used=false;
    //     if(ends==true) break;
    //     for(int i=0;i<(*it).second.size();i++){
    //         if(count==v.size()){
    //             ends=true;
    //             break;
    //         }
    //         int days=((*it).second[i]);
    //         if(v[days-1]==1) continue;
    //         v[days-1]=1;
    //         used=true;
    //         count++;
    //     }
    //     if(used==true) people++;
    // }
    // cout<<people<<endl;

    //method is not work because it not have way to sort using the combine and then get minimum right?
    // int n,m;
    // cin>>n>>m;
    // map<pair<int,int>,vector<int>> mp;
    // vector<int> v(n);
    // int count=0;
    // int people=0;
    // for(int i=0;i<m;i++){
    //     int k;
    //     cin>>k;
    //     for(int j=0;j<k;j++){
    //         int ip;
    //         cin>>ip;
    //         mp[make_pair(k,i)].push_back(ip);
    //     }
    // }
    // bool ends=false;
    // if(mp.size()!=1){
    //     for(auto it=prev(mp.end());it!=mp.begin();it--){ 
    //     bool used=false;
    //     if(ends==true) break;
    //     for(int i=0;i<(*it).second.size();i++){
    //         if(count==v.size()){
    //             ends=true;
    //             break;
    //         }
    //         int days=((*it).second[i]);
    //         if(days>=1 && days<=n){
    //             if(v[days-1]==1) continue;
    //             v[days-1]=1;
    //             used=true;
    //             count++;
    //         }
            
    //     }
    //     if(used==true) people++;
    // }
    // cout<<people<<endl;
    // }
    // else{
    //     int days=((*(mp.begin())).second[0]);
    //     if(days>=1 && days<=n) 
    //     cout<<1<<endl;
    // }
    int n,m;
    cin>>n>>m;
    vector<vector<int>> staffs;
    vector<int> cover(n);
    
    for(int i=0;i<m;i++){
        int k;
        cin>>k;
        vector<int> v;
        for(int j=0;j<k;j++){
            int ip;
            cin>>ip;
            v.push_back(ip);
        }
        staffs.push_back(v);
    }
    solve(0,0,0,staffs,cover,n);
    cout<<ans<<endl;
    
    
    
    
}