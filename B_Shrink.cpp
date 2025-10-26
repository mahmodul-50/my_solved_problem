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
        int n; cin >> n;
        deque<int> dq(n+1);
        if(n % 2 == 0)
        {
            int tmp = n;
            for(int i = n/2; i >= 1; i--)
            {
                dq[i] = tmp;
                tmp -= 2;
            }
            int tm = n-1;
            for(int i = n/2 + 1; i <= n; i++)
            {
                dq[i] = tm;
                tm -= 2;
            }
            dq.pop_front();
            for(auto x : dq) cout << x << " ";
            cout << endl;
        }
        else
        {
            dq[(n/2) + 1] = n;
            int tmp = n-2;
            for(int i = n/2; i >= 1; i--)
            {
                dq[i] = tmp;
                tmp -= 2;
            }
            int tm = n-1;
            for(int i = n/2 + 2; i <= n; i++)
            {
                dq[i] = tm;
                tm -= 2;
            }
            dq.pop_front();
            for(auto x : dq) cout << x << " ";
            cout << endl;
        }
        
    }
}