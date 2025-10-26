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
        int arr[n][n-1];
        for(int i=0 ; i<n ; i++)
        {
            for(int j=0 ; j<n-1 ; j++)
            {
                cin >> arr[i][j];
            }
        }
        deque<int> dq;
        map<int,int> mp;
        for(int i=0 ; i<n ; i++)
        {
            mp[arr[i][0]]++;
        }
        vector<pair<int,int>> l;
        for(auto [a,b] : mp)
        {
            // cout << a << " " << b <<endl;
            pair<int,int> q = {a,b};
            l.push_back(q);
        }
        int f = min(l.back().second,l.front().second);
        // cout << f << endl;
        int g,u;
        if(f==l.back().second) 
        {
            g = l.back().first;
            u = l.front().first;
        }
        else 
        {
            g = l.front().first;
            u = l.back().first;
        }
        // cout << g << endl;
        for(int i=0 ; i<n ; i++)
        {
            if(arr[i][0] == g) 
            {
                dq.push_back(u);
                for(int j=0 ; j<n-1 ; j++)
                {
                    dq.push_back(arr[i][j]);
                }
                break;
            }
        }
        for(auto x : dq) cout << x << " ";
        cout << endl;
    }
}