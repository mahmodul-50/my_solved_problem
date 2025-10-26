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
        int x, y, z; cin >> x >> y >> z;
        if(x*y <= z*24*60) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}