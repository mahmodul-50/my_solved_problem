#include<bits/stdc++.h>
using namespace std;



int main()
{
    string str; cin >> str;
    bool alpha[27];
    memset(alpha,false,sizeof(alpha));
    for(int i=0 ; i<str.length() ; i++)
    {
        alpha[str[i]-'a'] = true;
    }
    for(int i=0 ; i<27 ; i++)
    {
        if(alpha[i]) cout << (char)(i+'a');
    }
}