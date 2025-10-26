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
        string str;
        queue<char> q;
        q.push('a');
        q.push('e');
        q.push('i');
        q.push('o');
        q.push('u');
        for(int i = 0; i < n; i++)
        {
            char c = q.front();
            q.pop();
            q.push(c);
            str += c;
        }
        sort(str.begin(), str.end());
        cout << str << endl;
    }
}