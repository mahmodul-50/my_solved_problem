#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n; cin >> n;
        vector<pair<int,int>> v;
        for(int i=0 ; i<n ; i++)
        {
            int x, y; cin >> x >> y;
            if(x>=7)
            {
                pair<int,int> p = {y,x};
                v.push_back(p);
            }
        }
        sort(v.begin(),v.end());
        // for (auto [a,b] : v) cout << a << " " << b << endl;
        if(v.size()==0) cout << -1 << endl;
        else cout << v.front().first << endl;
    }
}