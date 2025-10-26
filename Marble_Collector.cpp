#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while(t--)
    {
        int n, m; cin >> n >> m;
        vector<int> v(n);
        for(auto &x : v) cin >> x;

        set<int> s(v.begin(), v.end());
        int ans = m - s.size();

        cout << ans << endl;
    }
}