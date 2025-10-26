#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    int p; cin >> p;
    set<int> s;
    while(p--)
    {
        int x; cin >> x;
        s.insert(x);
    }
    int q; cin >> q;
    while(q--)
    {
        int x; cin >> x;
        s.insert(x);
    }
    if(s.size() == n) cout << "I become the guy.";
    else cout << "Oh, my keyboard!";
}