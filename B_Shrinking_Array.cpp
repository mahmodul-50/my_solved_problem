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
        if(v.size() == 2 && abs(v[0] - v[1]) <= 1)
        {
            cout << 0 << endl;
            continue;
        }
        else if(v.size() == 2)
        {
            cout << -1 << endl;
            continue;
        }
        bool flag = false;
        for(int i = 0; i < n; i++)
        {
            if(i + 1 < n && abs(v[i + 0] - v[i + 1]) <= 1)
                flag = true;
        }
        if(flag) 
        {
            cout << 0 << endl;
            continue;
        }
        
    }
}