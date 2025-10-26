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
        map<string,int> mp;
        map<char,int> m1;
        map<char,int> m2;
        vector<string> vstr(n);
        for(int i=0 ; i<n; i++)
        {
            string str; cin >> str;
            vstr[i] = str;
            mp[str]++;
            m1[str[0]]++;
            m2[str[1]]++;
        }
        int ans = 0;
        for(int i = 0; i < n; i++)
        {
            string s = vstr[i];
            ans += max((long long)0,m1[s[0]]-mp[s]);
            ans += max((long long)0,m2[s[1]]-mp[s]);
            if(m1[s[0]]>0) m1[s[0]]--;
            if(m2[s[1]]>0) m2[s[1]]--;
            if(mp[s]>0) mp[s]--;
        }
        cout << ans << endl;
    }
}