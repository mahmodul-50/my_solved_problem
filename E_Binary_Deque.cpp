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
        int n, k; cin >> n >> k;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        int s = 0;
        for(auto x : v) s += x;
        if(s < k) 
        {
            cout << -1 << endl;
            continue;
        }
        int l = 0, r = 0, sum = 0, ans = 0;
        while(r < n)
        {
            sum += v[r];
            if(sum <= k)
            {
                ans = max(r - l + 1, ans);
            }
            else
            {
                while(sum > k)
                {
                    sum -= v[l];
                    l++;
                }
                if(sum <= k)
                {
                    ans = max(r - l + 1, ans);
                }
            }
            r++;
        }
        cout << n - ans << endl;
    }
}