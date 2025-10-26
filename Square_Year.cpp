#include<bits/stdc++.h>
using namespace std;

#define int long long

bool sq(int n)
{
    if (n < 0) return false;
    double sqrt_n = sqrt(n);
    return (sqrt_n == floor(sqrt_n));
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n; cin >> n;
        double f = sqrt(n);
        int k;
        if(!sq(n))
        { 
            cout << "-1" << endl;
        }
        else 
        {
            k = sqrt(n);
            cout << k/2 << " " << k-(k/2) << endl;
        }
    }
}