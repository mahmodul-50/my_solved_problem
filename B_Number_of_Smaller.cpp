#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    vector<int> v1(n);
    for(auto &x : v1) cin >> x;
    vector<int> v2(m);
    for(auto &x : v2) cin >> x;
    int f = 0;
    int s = 0;
    int ans = 0;
    while(s != m)
    {
        if(f < n && v1[f] < v2[s])
        {
            ans++;
            f++;
        }
        else 
        {
            cout << ans << " ";
            s++;
        }
    }
}