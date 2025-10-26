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
        bool flag = true;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x <= 4)
                flag = false;
        }
        (flag) ? cout << "YES" << endl : cout << "NO" << endl;
    }
}