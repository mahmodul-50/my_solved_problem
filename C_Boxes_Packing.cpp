#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    vector<int> v(n);
    map<int,int> mp;
    for(auto &x : v) 
    {
        cin >> x;
        mp[x]++;
    }
    sort(v.begin(),v.end());
    // cout << mp[v[n-1]];
    vector<int> ans;
    for(auto [a,b] : mp)
    {
        ans.push_back(b);
    }
    sort(ans.begin(),ans.end());
    cout << ans.back();
}