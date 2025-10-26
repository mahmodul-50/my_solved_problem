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
        vector<int> v1(n);
        vector<int> v2(n);
        for(auto &x : v1) cin >> x;
        for(auto &x : v2) cin >> x;
        int ans = 0;
        for(int i = 0; i < n; i++)
        {
            ans += max((long long)0, v1[i] - v2[i]);
        }
        cout << ans << endl;
    }
}