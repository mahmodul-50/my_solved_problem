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
        int n, k; cin >> n >> k;
        int ans = 1;
        n--;
        while(n--)
        {
            ans += k;
        }
        cout << ans << endl;
    }
}