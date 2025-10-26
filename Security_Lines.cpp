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
        int ans = v[0];
        int t = 0;
        for(int i = 1; i < n; i++)
        {
            v[i] -= t;
            if(v[i] < 0) v[i] = 0;
            int tmp = abs(i - 0) + v[i];
            ans = min(tmp, ans);
            t++;
        }
        cout << ans << endl;
    }
}