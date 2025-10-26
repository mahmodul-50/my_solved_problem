#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int ne, no, even, odd;
    if(n%2==0)
    {
        no = n/2;
        ne = n/2;
    }
    else 
    {
        no = n/2 +1;
        ne = n/2;
    }
    cout << (ne*(ne+1)) - (no*no);
}