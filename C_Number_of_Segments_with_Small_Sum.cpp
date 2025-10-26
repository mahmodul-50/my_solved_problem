#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> v(n);
    for(auto &x : v) cin >> x;
    int l = 0, r = 0, ans = 0, sum = 0;
    while(r < n)
    {
        sum += v[r];
        if(sum <= k)
        {
            ans += (r - l + 1);
        }
        else 
        {
            while(r >= l && sum > k)
            {
                sum -= v[l];
                l++;
            }
            if(sum <= k)
            {
                ans += (r - l + 1);
            }
        }
        r++;
    }
    cout << ans;
}