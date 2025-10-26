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
        vector<char> v;
        for(int i = 0; i < n; i++)
        {
            if(str[i] == '1')
            {
                v.push_back('1');
            }
            else 
            {
                v.push_back('0');
                while(true)
                {
                    if(str[i + 1] == '0') i++;
                    else break;
                }
            }
        }
        // for(auto x : v) cout << x << " ";
        // cout << endl;
        map<char, int> mp;
        for(auto x : v) mp[x]++;
        mp['1'] > mp['0'] ? cout << "Yes" << endl : cout << "No" << endl;
    }
}