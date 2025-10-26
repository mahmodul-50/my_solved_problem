#include<bits/stdc++.h>
using namespace std;



int main()
{
    int tc; cin >> tc;
    while(tc--)
    {
        long long n, k; cin >> n >> k;
        long long ans = 0;
        long long i=n;

        if(n%2!=0)
        {
            while(i>=0)
            {
                if(i%2==0 || i==0) break;
                ans++;
                i = i-k;
            }
        }
        // cout << i;
        if(i==0) 
        {
            cout << ans << endl;
            continue;
        }
        if(i%(k-1)==0) cout << ans + i/(k-1) << endl;
        else cout << ans + 1 + i/(k-1) << endl;
    }
}