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
        if(n == 1 || n % 2 == 1) 
        {
            cout << "NO" << endl;
            continue;
        }
        cout << "YES" << endl;
        
        char a = 'A';
        string str;
        for(int i = 0; i < n; i++)
        {
            if(i % 2 == 1)
            {
                str.push_back(a);
                a += 1;
            }
            else 
            {
                str.push_back(a);
            }
        }
        cout << str << endl;
    }
}