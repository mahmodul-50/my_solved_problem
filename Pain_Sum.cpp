#include<bits/stdc++.h>
using namespace std;



int main()
{
    long long n, q;
    cin >> n >> q;

    while(q--)
    {
        long long l, r; cin >> l >> r;
        long long rs = r/3;
        long long sr = 3*rs*(rs+1)/2 + r%3*(rs+1);
        long long ls = (l-1)/3;
        long long sl = 3*ls*(ls+1)/2 + (l-1)%3*(ls+1);
        cout << sr-sl << endl;
    }
}