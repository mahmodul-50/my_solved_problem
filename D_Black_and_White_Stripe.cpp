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
        int n, k; cin >> n >> k;
        string str; cin >> str;
        int l = 0, r = k - 1, b = 0, lf = 0, rf = k - 1, mxb = 0;
        for(int i = 0; i <= r; i++)
        {
            if(str[i] == 'B') b++;
        }
        mxb = b;
        while(r < n)
        {
            r++;
            if(str[l] == 'B')
            {
                b--;
            }
            l++;
            if(str[r] == 'B')
            {
                b++;
            }
            if(mxb < b)
            {
                lf = l;
                rf = r;
                mxb = b;
            }
        }
        int ans = 0;
        for(int i = lf; i <= rf; i++)
        {
            if(str[i] == 'W')
            {
                ans++;
            }
        }
        cout << ans << endl;
    }
}