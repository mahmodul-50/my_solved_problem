#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    map<string,string> m, p;
    for(int i=1 ; i<=n ; i++)
    {
        string str1, str2; cin >> str1 >> str2;
        if(p.find(str1) != p.end()) 
        {
            string s = p[str1];
            m[s] = str2;
            p.erase(str1);
            p[str2] = s;
        }
        else 
        {
            m[str1] = str2;
            p[str2] = str1;
        }
    }
    cout << m.size() << endl;
    for(auto[a,b] : m)
    {
        cout << a << " " << b << endl;
    }
}