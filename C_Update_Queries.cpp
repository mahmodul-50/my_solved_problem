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
        int n, m; cin >> n >> m;
        string str; cin >> str;
        set<int> s; 
        for(int i = 0; i < m; i++)
        {
            int x; cin >> x;
            s.insert(x);
        }
        string c; cin >> c;
        sort(c.begin(), c.end());
        int i = 0;
        for(auto val : s)
        {
            str[val-1] = c[i];
            i++;
        }
        cout << str << endl;
    }
}