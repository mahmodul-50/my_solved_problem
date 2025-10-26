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
        string str1,str2; cin >> str1 >> str2;
        int evevone1 = 0;
        int oddone1 = 0;
        int evevone2 = 0;
        int oddone2 = 0;
        for(int i=0 ; i<n ; i++)
        {
            if(str1[i] == '1' && i%2==0) evevone1++;
            else if(str1[i] == '1' && i%2==1) oddone1++;
        }
        for(int i=0 ; i<n ; i++)
        {
            if(str2[i] == '0' && i%2==0) evevone2++;
            else if(str2[i] == '0' && i%2==1) oddone2++;
        }
        // cout << evevone1 << " " << oddone1 << endl;
        // cout << evevone2 << " " << oddone2 << endl;
        if((evevone1 <= oddone2 ) && (oddone1 <= evevone2)) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}