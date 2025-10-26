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
        vector<int> v(n);
        for(auto &x : v) cin >> x;
        int sum = 0;
        bool flag = true;
        for(int i = 0; i < n; i++)
        {
            sum += v[i];
            double av = sum / double(i + 1);  // Fixed: divide by (i+1) not v[i+1]
            if(av < 40)
            {
                flag = false;
                break;
            }
        }
        cout << (flag ? "Yes" : "No") << endl;
    }
}