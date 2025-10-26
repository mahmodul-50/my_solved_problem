#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    map<string,int> mp;

    while(n--)
    {
        string str; cin >> str;
        if(mp[str]==0) 
        {
            cout << "OK" << endl;
            mp[str]++;
        }
        else
        {
            cout << str << mp[str] << endl;
            mp[str]++;
        }
    }
}