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
        vector<int> dq(n);
        map<int, int> mp;
        for(int i = 0; i < n; i++)
        {
            cin >> dq[i];
            mp[dq[i]]++;
        }
        sort(dq.begin(), dq.end());
        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            int t = dq[i];
            if(mp[dq[i]]!=0)
            {
                ans++;
                while(mp[t]>0)
                {
                    mp[t]--;
                    t++;
                }
            }
        }

        // int dell = dq.front();
        // while(true)
        // {
        //     if(dq.empty()) break;
        //     if(binary_search(dq.begin(), dq.end(), dell + 1))
        //     {
        //         int temp = dell;
        //         dq.erase(lower_bound(dq.begin(), dq.end(), dell));
        //         dell = temp+1;
        //     }
        //     else
        //     {
        //         ans++;
        //         dq.erase(lower_bound(dq.begin(), dq.end(), dell));
        //         dell = dq.front();
        //     }
        // }
        cout << ans << endl;
    }
}