#include <bits/stdc++.h>
using namespace std;
int solve(int a,int b,vector<vector<int>> &p,vector<vector<int>> &A)
{
    if(a<0||b<0) return 0;
    return p[a][b];    
}
int main()
{
    int N, M, K;
    cin >> N >> M >> K;
    vector<vector<int>> A(N, vector<int>(M));
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> A[i][j];
        }
    }
    vector<vector<int>> p(N, vector<int>(M));
    p[0][0] = A[0][0];
    for (int j = 1; j < M; j++)
    {
        p[0][j] = p[0][j - 1] + A[0][j];
    }
    for (int i = 1; i < N; i++)
    {
        p[i][0] = p[i - 1][0] + A[i][0];
        for (int j = 1; j < M; j++)
        {
            p[i][j] = p[i - 1][j] + p[i][j - 1] - p[i - 1][j - 1]+A[i][j];
        }
    }
    for (int i = 0; i < K; i++)
    {
        int r1, c1, r2, c2;
        cin >> r1 >> c1 >> r2 >> c2;
        int ans = solve(r2,c2,p,A)-solve(r1-1,c2,p,A)-solve(r2,c1-1,p,A)+solve(r1-1,c1-1,p,A);
        cout << ans << endl;
    }

}