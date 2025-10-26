#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (auto &x : v)
            cin >> x;
        sort(v.begin(), v.end(), greater<int>());
        vector<int> prefix(n + 1, 0);
        for (int i = 1; i <= n; i++)
        {
            prefix[i] = prefix[i - 1] + v[i - 1];
        }
        int mx = n * 2;
        vector<int> ans(mx + 1, INT_MIN);
        for (int k = 1; k <= mx; k++)
        {
            int low = (k + 1) / 2;
            int high = min(k, n);
            int best = INT_MIN;
            for (int x = low; x <= high; x++)
            {
                int t = 2 * x - k;
                int S = (x * (x - 1) - t * (t - 1)) / 2;
                int val = prefix[x] + S;
                if (val > best)
                    best = val;
            }
            ans[k] = best;
        }
        for (int k = 1; k <= mx; k++)
        {
            cout << ans[k] << (k == mx ? '\n' : ' ');
        }
    }
}