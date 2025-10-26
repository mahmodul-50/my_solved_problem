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
        deque<int> dq(n);
        map<int,int> mp;
        for(int i = 0; i < n; i++)
        {
            cin >> dq[i];
            mp[dq[i]]++;
        }
        if(mp.size() >= 2) cout << 2 << endl;
        else cout << -1 << endl;
    }
}