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
        vector<char> v;
        set<char> s;
        while(n--)
        {
            char c; cin >> c;
            v.push_back(c);
            s.insert(c);
        }
        vector<char> re(s.size());
        int p = 0;
        for(auto x : s)
        {
            re[p] = x;
            p++;
        }
        map<char,char> mp;
        for(int i=0, j=s.size()-1 ; i<s.size(),j>=0 ; i++,j--)
        {
            mp[re[i]] = re[j];
            mp[re[j]] = re[i];
            if(i>=j) break;
        }
        vector<char> ans;
        for(auto x : v)
        {
            ans.push_back(mp[x]);
        }
        for(auto x : ans)
        {
            cout << x;
        }
        cout << endl;
    }
}