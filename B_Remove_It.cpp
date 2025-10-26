#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >> n >> x;
    deque<int> dq;
    for(int i=0 ; i<n ; i++)
    {
        int t; cin >> t;
        dq.push_back(t);
    }
    deque<int> d;
    for(int i=0 ; i<n ; i++)
    {
        if(dq[i]!=x) d.push_back(dq[i]);
    }
    for(auto it : d)
        cout << it << " ";
}