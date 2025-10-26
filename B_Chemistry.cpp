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
        int k; cin >> k;
        string str; cin >> str;
        map<char,int> mp;
        for(int i=0 ; i<n ; i++)
        {
            mp[str[i]]++;
        }
        int tk = 0;
        int ts = 0;
        for(auto [a,b] : mp)
        {
            if(b%2 == 1) tk++;
            ts+=b;
        }
        // if(tk-k == 1) cout << "YES" << endl;
        // else if(tk == 0 || tk == 1) cout << "YES" << endl;
        // else if(tk-k == 2) cout << "NO" << endl;
        // else if(tk-k == 0) cout << "YES" << endl;
        // else if(ts-k == 1) cout << "YES" << endl;
        // // else if((tk-k)%2 == 0) cout << "NO" << endl;
        // // else if((tk-k)%2 == 1) cout << "YES" << endl;
        if (k >= tk - 1 && k <= n) cout << "YES\n";
        else cout << "NO\n";
    }
}