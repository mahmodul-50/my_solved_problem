#include<bits/stdc++.h>
using namespace std;

#define int long long

bool cmp(pair<int, int> p1, pair<int, int> p2)
{
    return (double)p1.second / (double)p1.first > (double)p2.second / (double)p2.first;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n, hit_point; cin >> n >> hit_point;
        vector<pair<int, int>> v;
        for(int i = 0; i < n; i++)
        {
            int x, y; cin >> x >> y;
            v.push_back({x, y});
        }
        sort(v.begin(), v.end(), cmp);
        // for(auto [a, b] : v) cout << a << " " << b << endl;
        int ans = 0;
        int tmp = hit_point / v[0].second;
        hit_point -= tmp * v[0].second;
        ans += tmp * v[0].first;
        if(hit_point > 0)
        {
            int time = INT_MAX;
            for(int i = 0; i < n; i++)
            {
                time = min(time, ((hit_point + v[i].second - 1) / v[i].second) * v[i].first);
            }
            ans += time;
        }
        cout << ans << endl;
    }
}