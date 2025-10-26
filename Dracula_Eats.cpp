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
        int ans = 0;
        int day = 1;
        for(int i=1 ; i<=n ; i++)
        {
            if(day==2) ans++;
            if(day==7) day = 0;
            day++;
        }
        cout << ans << endl;
    }
}