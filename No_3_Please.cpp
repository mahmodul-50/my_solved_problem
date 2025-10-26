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
        bool flag = true;
        cin >> v[0];
        if(v[0] % 3 == 0) flag = false;
        for(int i = 1; i < n; i++)
        {
            int x; cin >> x;
            v[i] = v[i - 1] + x;
            if(v[i] % 3 == 0) 
            {
                flag = false;
            }
        }
        for(auto x : v) cout << x << " ";
        cout << endl;
        // flag ? cout << "YES" << endl : cout << "NO" << endl;
    }
}