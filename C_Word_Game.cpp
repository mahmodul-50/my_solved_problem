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
        int arr[3] = {0};
        vector<tuple<string,int>> tpl;
        map<string,int> mp;
        int r = 1;
        for(int i=1 ; i<=3 ; i++)
        {
            for(int j=1 ; j<=n ; j++)
            {
                string s; cin >> s;
                tpl.emplace_back(s, i);
                mp[s]++;
            }
        }
        // for(auto[a,b] : tpl)
        // {
        //     cout << a << " " << b << " " << c << " " << mp[a] << endl;
        // }
        for(auto[a,b] : tpl)
        {
            if(mp[a] == 1) 
            {
                arr[b-1] += 3;
            }
            else if(mp[a] == 2)
            {
                arr[b-1] ++;
            }
        }

        for(int i=0 ; i<3 ; i++)
            cout << arr[i] << " ";
        cout << endl;

    }
}