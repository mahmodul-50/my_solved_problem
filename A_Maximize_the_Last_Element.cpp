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
        vector<int> v(n);
        priority_queue<pair<int,int>> pq;
        for(int i = 0; i < n; i++)
        {
            cin >> v[i];
            pq.push({v[i],i});
        }
        // cout << find(v.begin(), v.end(), pq.top()) - v.begin() << endl;
        // if(v.size() == 1) 
        // {
        //     cout << v[0] << endl;
        //     continue;
        // }
        while(true)
        {
            if(pq.top().second % 2 == 0)
            {
                cout << pq.top().first << endl;
                break;
            }
            else 
            {
                pq.pop();
            }
        }
    }
}