#include<bits/stdc++.h>

using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        string str1, str2;
        cin >> str1 >> str2;
        int a = 0;
        int b = 0;
        int d = 0;
        for (int i = 0; i < n; i++)
        {
            if (str1[i] == 'R' && str2[i] == 'S') {
                a++;
            }
            else if (str1[i] == 'S' && str2[i] == 'R') {
                b++;
            }
            else {
                d++;
            }
            if (str1[i] == 'S' && str2[i] == 'P') {
                a++;
            }
            else if (str1[i] == 'P' && str2[i] == 'S') {
                b++;
            }
            else {
                d++;
            }
            if (str1[i] == 'P' && str2[i] == 'R') {
                a++;
            }
            else if (str1[i] == 'R' && str2[i] == 'P') {
                b++;
            }
            else {
                d++;
            }
        }
        // int w = (n % 2 == 0) ? n / 2 : (n / 2) + 1;
        // if (w <= a) cout << 0 << endl;
        // else cout << sdfad << endl;
        if(b>a) cout << (b-a)/2 +1 << endl;
        else if(b==a) cout << 1 << endl;
        else cout << 0 << endl;
    }
}