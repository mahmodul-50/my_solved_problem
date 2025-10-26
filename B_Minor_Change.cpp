#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str1, str2; cin >> str1 >> str2;
    int ans = 0;
    for(int i=0 ; i<max(str1.size(), str2.size()) ; i++)
    {
        if(str1[i] != str2[i]) ans++;
    }
    cout << ans;
}