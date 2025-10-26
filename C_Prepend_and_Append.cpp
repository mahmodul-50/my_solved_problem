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
        deque<int> dq(n);
        string str; cin >> str;
        for(int i=0 ; i<n ; i++)
        {
            dq[i] = str[i];
        }
        int ans = 0;
        while(true)
        {
            if((dq.front() != dq.back()) && !dq.empty())
            {
                dq.pop_back();
                dq.pop_front();
            }
            else
            {
                break;
            }
        }
        cout << dq.size() << endl;
    }
}