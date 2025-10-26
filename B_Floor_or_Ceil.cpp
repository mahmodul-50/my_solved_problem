#include<bits/stdc++.h>
using namespace std;



int main()
{
    int t; cin >> t;
    while(t--)
    {
        long long x, n, m; cin >> x >> n >> m;
        long long tempmax = x;
        if(m+n < x)
        {
                for(int i=1 ; i<=n+m ; i++)
            {
                if(tempmax%2 != 0) tempmax = (tempmax/2) + 1;
                else tempmax = tempmax/2;
            }
            long long tempmin = x;
            for(int i=1 ; i<=n+m ; i++)
            {
                tempmax = tempmax/2;
            }
            cout << tempmin << " " << tempmax << endl;
        }
        else 
        {
            cout << "0 0" << endl;
        }
    }
}