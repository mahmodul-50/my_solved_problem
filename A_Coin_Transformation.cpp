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
        int x; cin >> x;
        int ans = 1;
        while(true)
        {
            if(x>3)
            {
                x /= 4;
                ans *= 2;
            }
            else
            {
                break;
            }
        }
        cout << ans << endl;
    }
}