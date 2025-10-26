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
        int k; cin >> k;
        int robins_coin = 0;
        int ans = 0;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        for(auto x : v)
        {
            if(x>=k) robins_coin += x;
            else if (x == 0 && robins_coin > 0)
            {
                robins_coin--;
                ans++;
            }
        }
        cout << ans << endl;
    }
}