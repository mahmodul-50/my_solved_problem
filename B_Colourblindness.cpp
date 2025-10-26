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
        string str1; cin >> str1; 
        string str2; cin >> str2;

        bool flag = true;

        for(int i=0 ; i<n ; i++)
        {
            if((str1[i] == 'G' && str2[i] == 'B') || (str1[i] == 'B' && str2[i] == 'G')) flag = true;
            else if(str1[i] == str2[i]) flag = true;
            else 
            {
                flag = false; 
                break;
            }
        }
        if(flag) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}