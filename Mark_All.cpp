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
        int vmn = min(v[0], v.back());
        int a = v[0]; 
        int b = v[1];
        if(a > b) swap(a, b);
        for(int i = 2; i < n; i++)
        {
            if(v[i] < a)
            {
                b = a;
                a = v[i];
            }
            else if(v[i] < b)
            {
                b = v[i];
            }
        }
        cout << min(vmn, a + b) << endl;
    }
}