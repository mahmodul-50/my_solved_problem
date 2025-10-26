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
        int x, y; cin >> x >> y;
        int ans = 0;
        // if(x % 2 != 0) ans++;
        // if(y % 2 != 0) ans++;
        // cout << ans << endl;
        if(x % 2 == 0 && y % 2 == 0)
        {
            cout << 0 << endl;
            continue;
        }
        else if((x % 2 != 0 && y % 2 == 0) || (x % 2 == 0 && y % 2 != 0))
        {
            cout << 1 << endl;
            continue;
        }
        else if(x % 2 != 0 && y % 2 != 0 && x != 1 && y != 1)
        {
            if(__gcd(x,y) == 1) cout << 2 << endl;
            else cout << 0 << endl;
        }
        else 
        {
            cout << 2 << endl;
        }
    }
}