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
        priority_queue<int> pq;
        int ans = 0;
        while(n--)
        {
            int x; cin >> x;
            if(x == 0 && !pq.empty())
            {
                ans += pq.top();
                pq.pop();
            }
            else if(x != 0)
            {
                pq.push(x);
            }
        }
        cout << ans << endl;
    }
}