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
    multiset<int> ms;
    int l = 0, r = 0, ans = 0, sum = 0;
    while(r < n)
    {
        ms.insert(v[r]);
        if((*prev(ms.end()) - *ms.begin()) <= k)
        {
            ans += (r - l + 1);
        }
        else
        {
            while(l <= r && (*prev(ms.end()) - *ms.begin()) > k)
            {
                ms.erase(ms.find(v[l]));
                l++;
            }
            if((*prev(ms.end()) - *ms.begin()) <= k)
            {
                ans += (r - l + 1);
            }
        }
        r++;
    }
    cout << ans;
}