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
        int n, x; cin >> n >> x;
        vector<int> v(n);
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            if(v[i] == 1)
            {
                cnt = i;
                break;
            }
        }
        int n_cnt = cnt + x;
        for(int i = cnt; i < n_cnt; i++)
        {
            if(i==n) break;
            v[i] = 0;
        }
        bool flag = true;
        for(int i = 0; i < n; i++)
        {
            if(v[i]== 1)
            {
                flag = false;
            }
        }
        (flag) ? cout << "YES" << endl : cout << "NO" << endl;
    }
}