#include<bits/stdc++.h>
using namespace std;



int main()
{
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        vector<long long> v(n-1,0);
        for(int i=1 ; i<n-1 ; i++)
        {
            long long x; cin >> x;
            v[i] = v[i-1] + x;
        }
        long long s; cin >> s;
        long long sub = s - v[n-2];
        cout << sub+1 << endl;
    }
}