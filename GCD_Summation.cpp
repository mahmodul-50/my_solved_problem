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
        vector<int> v;
        int second;
        second = k - (n - 2);
        if(second <= 0)
        {
            cout << -1 << endl;
            continue;
        }
        v.push_back(2 * second);
        v.push_back(second);
        second % 2 == 0 ? second-- : second -= 2;
        for(int i = 0; i < n - 2; i++)
        {
            if(second == -1) second = 9999999;
            v.push_back(second);
            second -= 2;
        }
        for(auto x : v) cout << x << " ";
        cout << endl;
    }
}