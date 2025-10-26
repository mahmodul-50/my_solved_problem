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
        int n, w;
        cin >> n >> w;
        multiset<int> ms;
        while (n--)
        {
            int x;
            cin >> x;
            ms.insert(x);
        }
        int ans = 1;
        int sum = 0;
        while (!ms.empty())
        {
            auto it = ms.find(w - sum);
            if (it != ms.end() && *it + sum <= w)
            {
                sum += *it;
                ms.erase(it);
            }
            else
            {
                it = ms.upper_bound(w - sum);
                if (it != ms.begin())
                {
                    --it;
                    sum += *it;
                    ms.erase(it);
                }
                else
                {
                    sum = 0;
                    ans++;
                }
            }
        }
        cout << ans << endl;
    }
}