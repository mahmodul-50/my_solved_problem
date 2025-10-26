#include<bits/stdc++.h>
using namespace std;



int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int f[26] = {0};
    string str; cin >> str;
    for(int i=0 ; i<str.size() ; i++)
    {
        f[str[i]-'a']++;
    }
    bool temp = false;
    for(int i=0 ; i<26 ; i++)
    {
        if(f[i] == 0)
        {
            cout << (char)('a'+i);
            temp = true;
            break;
        }
    }
    if(!temp) cout << "None"; 
}