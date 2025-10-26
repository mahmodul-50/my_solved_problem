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
        map<int, int> mp;
        for(auto &x : v)
        {
            cin >> x;
            mp[x]++;
        }
        if(mp[1] == 0 || mp[2] == 0)
        {
            cout << 0 << endl;
            continue;
        }
        if(mp[1] % 2 == 0 && mp[1] / 2 <= mp[2])
        {
            cout << mp[1] / 2 << endl;
        }
        else if(mp[1] % 2 != 0)
        {
            cout << mp[2] << endl;
        }
        else if(mp[1] % 2 == 0 && 2 * mp[1] > mp[2])
        {
            cout << mp[2] << endl;
        }
    }
}