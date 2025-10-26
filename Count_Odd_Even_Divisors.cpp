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
        int odd = 0;
        int even = 0;
        for(int i = 1; i <= n; i++)
            if(n % i == 0)
                if(i % 2 == 0) odd++;
                else even++;
        cout << even << " " << odd << endl;
    }
}