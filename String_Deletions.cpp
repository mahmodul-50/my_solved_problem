#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tcs;
    cin >> tcs;
    while (tcs--)
    {
        int n;
        cin >> n;
        string str;
        cin >> str;
        int l = 1;
        while (l < n && str[l] == str[0])
        {
            l++;
        }
        int r = 1;
        while (r < n && str[n - r - 1] == str[n - 1])
        {
            r++;
        }
        int ans;
        if (str[0] == str[n - 1])
        {
            ans = l + r;
            if (ans > n)
            {
                ans = n;
            }
        }
        else
        {
            bool flag = false;
            for (int i = l; i <= n - r - 1 && !flag; ++i)
            {
                if (str[i] == str[0])
                {
                    flag = true;
                }
            }
            ans = l + r + (flag ? 1 : 0);
        }
        cout << ans << '\n';
    }
}