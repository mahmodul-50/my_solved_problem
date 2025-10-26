#include <bits/stdc++.h>
using namespace std;

#define int long long

// Comparator function: sort based on z (which is stored in .second)
bool cmp(const pair<pair<int, int>, int> &a, const pair<pair<int, int>, int> &b)
{
    return a.second < b.second;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n, k;
        cin >> n >> k;
        vector<pair<pair<int, int>, int>> v;

        for (int i = 0; i < n; i++)
        {
            int x, y, z;
            cin >> x >> y >> z;
            v.push_back({{x, y}, z});
        }

        // Sort by z
        stable_sort(v.begin(), v.end(), cmp);

        // cout << "######" << endl;
        // for (auto &[inner, c] : v)
        // {
        //     auto &[a, b] = inner;
        //     cout << a << " " << b << " " << c << endl;
        // }
        
        for(int i = 0; i < n; i++)
        {
            pair<pair<int, int>, int> o = v[i];
            int l = o.first.first;
            int r = o.first.second;
            int real = o.second;
            if(k <= r && k >= l && k < real) 
            {
                k = o.second;
            }
        }
        cout << k << endl;
    }
}
