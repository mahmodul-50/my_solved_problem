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
        int n, c;
        cin >> n >> c;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
            cin >> v[i];

        unordered_set<int> v_set(v.begin(), v.end());
        int min_f = *min_element(v.begin(), v.end());
        int X = c;

        while (true)
        {
            if (min_f < X && v_set.find(X) == v_set.end())
            {
                cout << X - c << '\n';
                break;
            }
            X++;
        }
    }
    return 0;
}