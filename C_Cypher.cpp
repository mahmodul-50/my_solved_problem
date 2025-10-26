#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc; 
    while(tc--)
    {
        int n; cin >> n;
        vector<int> v(n);
        for(int i=0 ; i<n ; i++) cin >> v[i];
        for(int i=0 ; i<n ; i++)
        {
            int x; cin >> x;
            string str; cin >> str;
            for(int j=0 ; j<x ; j++)
            {
                if(str[j] == 'D') 
                {
                    if(v[i] == 9) v[i] = 0;
                    else v[i]++;
                }
                else 
                {
                    if(v[i] == 0) v[i] = 9;
                    else v[i]--;
                }
            }
        }
        for(auto x : v) cout << x << " ";
        cout << endl;
    }
}