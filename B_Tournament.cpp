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
        int n, j, k; cin >> n >> j >> k;
        vector<int> v(n);
        int mx = 0;
        int mn = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
            if(v[i] > mx) mx = v[i];
            if(v[i] < mn) mn = v[i];
        }
        if(mn == v[j - 1]) 
        {
            if(mx > v[j - 1] && k == 1) cout << "NO" << endl;
            else cout << "YES" << endl;
        }
        else cout << "YES" << endl;
    }
}