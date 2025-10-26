#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n, m; cin >> n >> m;
        (n == 1 || m == 1 || (n == 2 && m == 2)) ? cout << "NO" << endl : cout << "YES" << endl;
    }
}