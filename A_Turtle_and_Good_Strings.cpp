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
        string str; cin >> str;
        if(str.size() == n && str.front() != str.back()) cout << "yes" << endl;
        else cout << "no" << endl;
    }
}