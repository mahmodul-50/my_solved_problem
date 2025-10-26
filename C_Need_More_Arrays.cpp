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
        set<int> s;
        for(int i = 0; i < n; i++)
        {
            int x; cin >> x;
            s.insert(x);
        }
        vector<int> v;
        for(auto x : s)
        {
            v.push_back(x);
        }
        int num = s.size();
        int cnt = 0;
        int l = 0, r = 0, ans = 0;
        while(r < num)
        {
            r++;
            if(v[r] - 1 != v[r - 1])
            {
                int tmp = r - l;
                if(tmp % 2 == 1) ans += ((tmp / 2) + 1);
                else ans += (tmp / 2);
                l = r;
            }
            if(r == num - 1)
            {
                int tmp = r - l + 1;
                if(tmp % 2 == 1) ans += ((tmp / 2) + 1);
                else ans += (tmp / 2);
                break;
            }
        }
        cout << ans << endl;
    }
}