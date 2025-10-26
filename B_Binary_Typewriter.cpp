#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        long long n; cin >> n; 
        string str; cin >> str; 
        char op = '0';
        long long ans = 0;
        for(long long i=0 ; i<n ; i++)
        {
            if(op == str[i]) ans++;
            else if(op == '0' && str[i] == '1')
            {
                op = '1';
                ans++;
                ans++;
            }
            else if(op == '1' && str[i] == '0')
            {
                op = '0';
                ans++;
                ans++;
            }
        }
        cout << ans << endl;
    }
}