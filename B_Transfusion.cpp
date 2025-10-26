#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while (tc--)
    {
        int n; cin >> n;
        vector<int> v(n);
        int sum = 0;
        for (auto &x : v) cin >> x;
        for (auto x : v) sum += x;
        int k = sum / n;
        if(sum % n != 0)
        {
            cout << "NO" << endl;
        }
        else
        {
            for(int i = 1; i < n - 1; i++)
            {
                if(v[i-1] > k)
                {
                    int tmp = v[i-1] - k;
                    v[i-1] -= tmp;
                    v[i+1] += tmp;
                }
                else if(v[i-1] < k)
                {
                    int tmp = k - v[i-1];
                    v[i-1] += tmp;
                    v[i+1] -= tmp;
                }
            }
            bool flag = true;
            for(auto x : v) if(x != k) flag = false;
            flag ? cout << "YES" << endl : cout << "NO" << endl;
        }
    }
}