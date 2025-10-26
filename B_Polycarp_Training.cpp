#include<bits/stdc++.h>
#define int long long
using namespace std;



signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    multiset<int> s;
    for(int i=0 ; i<n ; i++)
    {
        int x; cin >> x;
        s.insert(x);
    }
    vector<int> v;
    int d = 1;
    for(auto it = s.begin(); it != s.end(); it++)
    {
        if(*it >= d)
        {
            d++;
            v.push_back(*it);
        }
        // else if(*it<d)
        // {
        //     d++;
        // }
        // else
        // {
        //     break;
        // }
    }
    // for(auto x : v) cout << x << " ";
    cout << v.size();
}