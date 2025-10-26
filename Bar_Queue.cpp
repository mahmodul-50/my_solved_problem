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
        string s; cin >> s;
        map<char,int> mp;
        for(int i=0 ; i<n ; i++)
        {
            if(mp['B'] > 2*mp['G']) 
            {
                cout << mp['B'] + mp['G'] << endl;
                break;
            }
            else if(i == n-1)
            {
                cout << mp['B'] + mp['G'] + 1 << endl;
                break;
            }
            else mp[s[i]]++;
        }
    }
}