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
        vector<int> v(k);
        for(auto &x : v) cin >> x;
        int ans = 0;
        sort(v.begin(), v.end());
        int last_element = *prev(v.end());
        if(!v.empty()) v.pop_back();
        int num_of_one = 0;
        for(int i = 0; i < k - 1; i++)
        {
            ans += (v[i] - 1);
            num_of_one += v[i];
        }
        cout << ans + num_of_one << endl;
    }
}