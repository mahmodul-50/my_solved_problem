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
        sort(v.begin(), v.end());
        int mn = *v.begin();
        int mx = *prev(v.end());
        cout << (n - 1) * abs(mx - mn) << endl;
    }
}