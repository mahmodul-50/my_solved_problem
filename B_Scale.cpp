#include<bits/stdc++.h>
using namespace std;

#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc; cin >> tc;
    while(tc--)
    {
        int n, k; cin >> n >> k;
        int arr[n][n];
        for(int i=0 ; i<n ; i++)
        {
            string x; cin >> x;
            for(int j=0 ; j<n ; j++)
            {
                arr[i][j] = x[j]-'0';
            }
        }
        int l = n/k;
        int arr_ans[l][l];
        int a = 0;
        int b = 0;
        for(int i=0 ; i<n ; i+=k)
        {
            int a = 0;
            for(int j=0 ; j<n ; j+=k)
            {
                arr_ans[a][b] = arr[i][j];
                b++;
            }
            a++;
        }
        for(int i=0 ; i<l ; i++)
        {
            for(int j=0 ; j<l ; j++)
            {
                cout << arr_ans[i][j];
            }
            cout << endl;
        }
    }
}