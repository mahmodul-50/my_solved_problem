#include <bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int x;
        cin >> x;
        int a = x, b = x, c = x;
        int operation = 0;
        while (true)
        {
            if (a == 0 && b == 0 && c == 0)
            {
                cout << operation << endl;
                break;
            }
            if (a >= c && a >= b)
            {
                a /= 2;
                operation++;
            }
            else if (b >= a && b >= c)
            {
                b /= 2;
                operation++;
            }
            else if (c >= a && c >= b)
            {
                c /= 2;
                operation++;
            }
        }
    }
}