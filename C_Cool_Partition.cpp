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
        int ans = 1;
        map<int, int> mp;
        vector<int> vs;
        for(int i = 0; i < n; i++)
        {
            if(mp[v[i]] == 0)
            {
                mp[v[i]]++;
            }
            else
            {
                mp.clear();
                ans++;
                mp[v[i]]++;
            }
        }
        cout << ans << endl;
    }
}