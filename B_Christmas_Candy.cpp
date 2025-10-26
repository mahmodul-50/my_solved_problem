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
        int ans =0;
        vector<int> v(n+1,0);
        multiset<int> ms;
        for(int i=1 ; i<=n ; i++)
        {
            int x; cin >>x;
            v[i] = x;
            ms.insert(x);
        }
        set<int> s;
        for(int i = 2 ; i <= n ; i++)
        {

        }
        cout << s.size() << endl;
    }
}