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
        int odd_devisor, even_divisor; cin >> odd_devisor >> even_divisor;
        if((odd_devisor == 0) || (even_divisor != 0 && odd_devisor > even_divisor) || (even_divisor % odd_devisor != 0)) cout << "No" << endl;
        else cout << "Yes" << endl;
    }
}