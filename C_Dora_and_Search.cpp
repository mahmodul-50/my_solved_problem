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
        set<int> s;
        for(int i=0 ; i<n ; i++)
        {
            cin >> v[i];
            s.insert(v[i]);
        }
        int l = 0;
        int r = n-1;
        while(true)
        {
            if(r-l == 1 || s.size() == 2 || s.empty())
            {
                cout << "-1" << endl;
                break;
            }
            if(!s.empty() && v[l] == *s.begin())
            {
                l++;
                s.erase(s.begin());
            }
            else if(v[l] == *prev(s.end()))
            {
                l++;
                s.erase(prev(s.end()));
            }
            else if(!s.empty() && v[r] == *s.begin())
            {
                r--;
                s.erase(s.begin());
            }
            else if(v[r] == *prev(s.end()))
            {
                r--;
                s.erase(prev(s.end()));
            }
            else 
            {
                cout << l+1 << " " << r+1 << endl;
                break;
            }
        }
    }
}