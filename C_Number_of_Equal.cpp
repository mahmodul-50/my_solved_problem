#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m; cin >> n >> m;
    vector<long long> v;
    for(long long i=0 ; i<n ; i++)
    {
        long long x; cin >> x; 
        v.push_back(x);
    }
    map<long long,long long> mp;
    for(long long i=0 ; i<m ; i++)
    {
        long long x; cin >> x; 
        mp[x]++;
    }
    long long ans = 0;
    for(auto a : v)
    {
        ans += mp[a];
    }
    cout << ans;
}