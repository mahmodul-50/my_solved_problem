#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v1(n), v2(n);
        for (int i = 0; i < n; i++)
            cin >> v1[i];
        for (int i = 0; i < n; i++)
            cin >> v2[i];

        int max_B = *max_element(v2.begin(), v2.end());
        int ans = 0;

        for (int j = 1; j <= max_B; j++)
        {
            int s = 0;
            for (int i = 0; i < n; i++)
            {
                if (v2[i] <= j && v1[i] > 0)
                {
                    s += v1[i];
                }
            }
            ans = max(ans, s - j);
        }

        cout << ans << '\n';
    }
    return 0;
}