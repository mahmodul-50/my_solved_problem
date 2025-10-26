#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long sum, mul; cin >> sum >> mul;
    // if(mul == 0) 
    // {
    //     cout << (sum*3)+1;
    //     return 0;
    // }
    // if(sum == 0)
    // {
    //     cout << 1;
    //     return 0;
    // }
    long long ans = 0;
    for(long long i=0 ; i<=sum  ; i++)
    {
        for(long long j=0 ; j<=sum ; j++)
        {
            for(long long k=0 ; k<=sum ; k++)
            {
                if((i+j+k <= sum) && (i*j*k <=mul)) ans++;
            }
        }
    }
    cout << ans;
}