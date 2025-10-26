#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n; cin >> n;
        map<int,int> mp;
        while(n--)
        {
            int x; cin >> x;
            mp[x]++;
        }
        priority_queue<int> pq;
        for(auto [a,b] : mp)
        {
            pq.push(b);
        }
        while(true)
        {
            int a, b;
            if(!pq.empty() && pq.top() != 0)
            {
                a = pq.top();
                pq.pop();
            }
            else
            {
                break;
            }
            if(!pq.empty() && pq.top() != 0)
            {
                b = pq.top();
                pq.pop();
                a--;
                b--;
            }
            else
            {
                pq.push(a);
                break;
            }
            // cout << a << " " << b << " ";
            pq.push(a);
            pq.push(b);
        }
        cout << pq.top() << endl;
    }
}