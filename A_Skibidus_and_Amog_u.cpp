#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        string str; cin >> str;
        deque<char> dq;
        for(auto x : str) dq.push_back(x);
        dq.pop_back();
        dq.pop_back();
        dq.push_back('i');
        for(auto x : dq) cout << x;
        cout << endl;
    }
}