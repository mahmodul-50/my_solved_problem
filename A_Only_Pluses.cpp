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
        int a[3]; cin >> a[0] >> a[1] >> a[2];
        for(int i=0 ; i<5; i++)
        {
            set<pair<int,int>> s;
            s.insert({(a[0]+1)*a[1]*a[2],0});
            s.insert({(a[1]+1)*a[0]*a[2],1});
            s.insert({(a[2]+1)*a[1]*a[0],2});
            a[(*prev(s.end())).second]++;
            // for(auto [a,b] : s) cout << a << " " << b << endl;
            // cout << (*prev(s.end())).second << endl;
        }
        cout << a[0]*a[1]*a[2] << endl;
    }
}