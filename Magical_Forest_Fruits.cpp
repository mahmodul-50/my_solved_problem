#include<bits/stdc++.h>
using namespace std;



int main()
{
    int n, t; cin >> n >> t;
    vector<long long> v(n+1,0);
    for(int i=1 ; i<=n ; i++)
    {
        int x; cin >> x;
        v[i] = x + v[i-1];
    }
    while(t--)
    {
        int l, r; cin >> l >> r;
        cout << v[r] - v[l-1] << endl;
    }
}