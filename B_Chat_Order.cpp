#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n; 
    vector<string> s; 
    vector<string> v;
    map<string,bool> mp;
    while(n--)
    {
        string str; cin >> str;
        v.push_back(str);
    }
    reverse(v.begin(),v.end());
    
    for(auto x : v)
    {
        if(!mp[x]) 
        {
            s.push_back(x);
            mp[x] = true;
        }
    }

    for(auto x : s)
    {
        cout << x << endl;
    }
}