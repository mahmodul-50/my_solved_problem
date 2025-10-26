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
        int n, q; cin >> n >> q;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        map<int,vector<int>> mp;
        for(int i=0 ; i<n ; i++) mp[v[i]].push_back(i);
        while(q--)
        {
            int a, b; cin >> a >> b;
            if(!mp[a].empty() && !mp[b].empty())
            {
                if(mp[a].front() < mp[b].back()) cout << "YES" << endl;
                else cout << "NO" << endl;
            }
            else 
            {
                cout << " NO" << endl;
            }
        }
    }
}