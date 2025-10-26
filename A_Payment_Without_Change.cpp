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
        int a, b, n, s; cin >> a >> b >> n >> s;
        int sum;
        int tmp = s / n;
        if(tmp <= a) sum = n * tmp;
        else sum = a * n;
        sum += b;
        sum >= s ? cout << "YES" << endl : cout << "NO" << endl;
    }
}