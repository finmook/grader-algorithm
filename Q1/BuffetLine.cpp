#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k, m;
    cin >> n >> k >> m;
    vector<int> d(n);
    vector<int> p(k);
    vector<int> w(k);
    vector<int> prefix_sum(n);
    for (int i = 0; i < n; i++)
    {
        cin >> d[i];
        if(i==0) prefix_sum[i]=d[i]-m;
        else prefix_sum[i]=prefix_sum[i-1]+d[i]-m;

    }
    for (int i = 0; i < k; i++)
    {
        cin >> p[i] >> w[i];
        // this method is too slow just brute force u can use prefix sum
        // int delicious = 0;
        // int lastFood = 0;
        // for (int j = p[i] - 1; j < n; j++)
        // {
        //     delicious += (d[j] - m);

        //     if (delicious >= w[i])//must check after pass not let the work to the next round because it will false when it is last dish that is answer
        //     {
        //         lastFood = j + 1; // แปลงกลับเป็น 1-based
        //         break; 
        //     }
        // }
        // cout << lastFood << "\n";
        int target=prefix_sum[p[i]-2]+w[i];
        auto it=lower_bound(prefix_sum.begin(),prefix_sum.end(),target);
        cout<<it-prefix_sum.begin()+1<<"\n";
    }
}