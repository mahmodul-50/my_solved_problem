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
        int n, k, l; cin >> n >> k >> l;
        vector<int> v;
        while(n--)
        {
            int x, y; cin >> x >> y;
            if(y == l) v.push_back(x);
        }
        sort(v.begin(),v.end());
        int ans = 0;
        if(v.size() < k)
        {
            cout << "-1" << endl;
            continue;
        }
        while(k--)
        {
            ans += v.back();
            if(v.size() != 0) v.pop_back();
            else break;
        }
        cout << ans << endl;
    }
}