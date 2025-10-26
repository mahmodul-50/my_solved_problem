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
        vector<int> nums = {0, 1, 2, 3, 4};
        int n; cin >> n;
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                for (int k = j + 1; k < n; k++)
                {
                    int x = v[i];
                    int y = v[j];
                    int z = v[k];
                    if(x + y > z && y + z > x && x + z > y)
                    {
                        ans++;
                    }
                }
            }
        }
        cout << ans << endl;
    }
}