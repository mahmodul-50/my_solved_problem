#include<bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int x, n; cin >> x >> n;
        if(x==1) 
        {
            if(n==2) cout << "YES" << endl;
            else cout << "NO" << endl;
            continue;
        }
        bool temp = false;
        for(int i=2 ; i<=sqrt(x) ; i++)
        {
            if(x%i == 0)
            {
                temp = true;
                break;
            }
        }
        if(!temp && n==1) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}