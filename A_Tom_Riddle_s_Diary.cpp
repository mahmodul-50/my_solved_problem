#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    map<string,bool> mp;
    while(n--)
    {
        string str; cin >> str;
        if(!mp[str])
        {
            cout << "NO" << endl;
            mp[str] = true;
        }
        else 
        {
            cout << "YES" << endl;
        }
    }
}