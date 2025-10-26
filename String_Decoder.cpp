#include<bits/stdc++.h>
using namespace std;



int main()
{
    int t; cin >> t;
    while(t--)
    {
        string str; cin >> str;
        for(int i=0 ; i<str.length() ; i+=2)
        {
            vector<char> v(str[i+1]-48 , str[i]);
            for(auto x : v) cout << x;
        }
        cout << endl;
    }
}