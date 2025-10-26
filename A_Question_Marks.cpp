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
        string str; cin >> str;
        map<char, int> mp;
        for(int i = 0; i < 4 * n; i++)
        {
            if(mp[str[i]] != n) mp[str[i]]++;
        }
        // for(auto [a, b] : mp) cout << a << " " << b << endl;
        // cout << endl;
        cout << mp['A'] + mp['B'] + mp['C'] + mp['D'] << endl;
    }
}