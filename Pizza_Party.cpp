#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    cin >> a >> b;
    a++;
    a *= 4;
    b *= 3;
    int ts = a + b;
    int ans;
    if (ts % 8 == 0)
    {
        ans = ts/8;
    }
    else
    {
        ans = (ts/8) ;
        ans++;
    }
    cout << ans;
}