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
        vector<int> v;
        for(int i=0 ; i<n ; i++)
        {
            int x; cin >> x;
            v.push_back(x);
        }
        reverse(v.begin(),v.end());
        map<int,bool> mp;
        for(auto x : v)
        {
            if(mp[x])
            {
                break;
            }
            else 
            {
                mp[x] = true;
            }
        }
        cout << v.size() - mp.size() << endl;
    }
}