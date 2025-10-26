#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    map<pair<string,string>,bool> mp;
    int ans = 0;
    for(int i=0 ; i<n ; i++)
    {
        string str1, str2; cin >> str1 >> str2;
        mp[{str1,str2}] = true;
    }
    // for(auto x : mp) ans++;
    // cout << ans;

    cout << mp.size();
}