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
        char ch = 'a';
        for(auto &x : v) cin >> x;
        string str[n];
        int l = 0, r = 0;
        while(l < n)
        {
            if(v[l] == 0)
            {
                str[l] = ch;
                ch++;
                r = 1;
                for(int i = l + 1; i < n; i++)
                {
                    if(v[i] == r)
                    {
                        v[i] = -1;
                        str[i] = str[l];
                        r++;
                    }
                }
            }
            l++;
        }
        for(auto x : str) cout << x;
        cout << endl;
    }
}