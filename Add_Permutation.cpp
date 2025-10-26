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
        vector<int> v(n);
        if(k == 1) v[0] = 1;
        else if(k == n)
        {
            for(int i = 0; i < n; i++)
                v[i] = i + 1;
        }
        else
        {
            for(int i = 0; i < n; i++)
            {
                v[i] = i % k + 1 + i / k - i;
            }
        }
        for(auto x : v) cout << x << " ";
        cout << endl;
    }
}