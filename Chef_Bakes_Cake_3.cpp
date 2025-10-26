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
        int n; cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        int ans = 0;
        for(int i = 0; i <= 100; i++)
        {
            int tmp = 0;
            for(auto x : v) tmp += min(i, x);
            ans = max(ans, 50 * tmp - 30 * i * n);
        }
        cout << ans << endl;
    }
}