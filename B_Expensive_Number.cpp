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
        string str; cin >> str;
        int ans = 0;
        while (true)
        {
            if(str.back() == '0')
            {
                ans++;
                str.pop_back();
            }
            else break;
        }
        for(int i=str.size() ; i>=0 ; i--)
        {
            if(str[i] != '0') ans++;
        }
        cout << ans-2 << endl;
    }
}