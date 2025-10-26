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
        int mx = 0;
        multiset<int> s;
        int operation = 0;
        for(int i = 0; i < n; i++)
        {
            int l = i;
            int r = n - (i + 1);
            if(str[i] == 'L' && l >= r)
            {
                mx += l;
            }
            else if(str[i] == 'L' && l < r)
            {
                mx += r;
                s.insert(r-l);
                operation++;
            }
            else if(str[i] == 'R' && r >= l)
            {
                mx += r;
            }
            else if(str[i] == 'R' && l > r)
            {
                mx += l;
                s.insert(l-r);
                operation++;
            }
        }
        // cout << mx << " " << operation << " ## ";
        // for(auto x : s) cout << x << " ";
        // cout << endl;
        vector<int> ans(str.size(), mx);
        for(int i = operation - 2; i >= 0; i--)
        {
            ans[i] = ans[i + 1] - *s.begin();
            if(!s.empty()) s.erase(s.begin());
        }
        for(auto x : ans) cout << x << " ";
        cout << endl;
    }
}