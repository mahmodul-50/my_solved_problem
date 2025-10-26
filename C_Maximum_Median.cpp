#include<bits/stdc++.h>
using namespace std;

#define int long long

bool pos(int x, vector<int> &v, int n, int k)
{
    int ret = 0;
    for(int i = n / 2; i < n; i++) if(x > v[i]) ret += x - v[i];
    if(ret == k) 
    {
        cout << x;
        exit(0);
    }
    return ret < k;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k; cin >> n >> k;
    vector<int> v(n);
    for(auto &x : v) cin >> x;
    sort(v.begin(), v.end());
    int l = v[n / 2], r = v[n / 2] + k, med;

    while(l <= r)
    {
        med = (l + r) / 2;
        if(pos(med, v, n, k)) l = med + 1;
        else r = med - 1;
    }
    while(true)
    {
        if(!pos(med, v, n, k)) med--;
        else break;
    }
    cout << med;
}