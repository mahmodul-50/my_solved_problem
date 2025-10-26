#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n, e; cin >> n >> e;
    long long adj_mat[n+1][n+1];

    for(int i = 0; i < n+1; i++)
    {
        for(int j = 0; j < n+1; j++)
        {
            if(i == j) adj_mat[i][j] = 0;
            else adj_mat[i][j] = LLONG_MAX;
        }
    }

    while(e--)
    {
        long long a, b, c; cin >> a >> b >> c;
        if(adj_mat[a][b] > c)
            adj_mat[a][b] = c;
    }

    for(int k = 1; k <= n; k++)
    {
        for(int i = 1; i <= n; i++)
        {
            if(adj_mat[i][k] == LLONG_MAX) continue;
            for(int j = 1; j <= n; j++)
            {
                if (adj_mat[i][k] != LLONG_MAX && adj_mat[k][j] != LLONG_MAX && adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j])
                {
                    adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
                }
            }
        }
    }

    long long q; cin >> q;
    while(q--)
    {
        long long x, d; cin >> x >> d;
        if(adj_mat[x][d] != LLONG_MAX) cout << adj_mat[x][d] << endl;
        else cout << "Not Possible" << endl;
    }
}