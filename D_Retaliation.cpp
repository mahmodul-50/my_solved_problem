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
        int n; cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        bool flag = true;
        for(int i = 0; i < n; i++)
        {
            int a = i + 1;
            int b = n - a + 1;
            v[i] -= a;
        }

        for(int i = 0; i < n; i++)
        {
            int a = i + 1;
            int b = n - a + 1;
            if(v[i]%b!=0) flag = false;
        }
        (false) ? cout << "YES" << endl : cout << "NO" << endl;
    }
}