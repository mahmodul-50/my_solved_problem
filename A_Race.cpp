#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int a, x, y;
        cin >> a >> x >> y;
        (a < max(x, y) && a > min (x, y)) ? cout << "NO" << endl : cout << "YES" << endl;
    }
}