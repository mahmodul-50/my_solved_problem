#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<string> o;

    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        sort(v.begin(), v.end());
        int a = v[0];
        int b = v[1];
        vector<int> sex;
        int x = b;

        while (true)
        {
            int c = (a + x + 1) / 2;
            sex.push_back(c);
            if (c == a || c == a + 1)
                break;
            x = c;
        }

        int T_sex = sex.size();
        int c_star = sex.back();
        int sum_first = 0;
        int m = min(k, T_sex);

        for (int i = 0; i < m; i++)
        {
            sum_first += sex[i];
        }

        if (k > T_sex)
        {
            sum_first += (k - T_sex) * c_star;
        }

        int i = 0;
        for (int num : v)
            i += num;
        o.push_back(to_string(i + sum_first));
    }

    for (const string &s : o)
    {
        cout << s << '\n';
    }

    return 0;
}