#include<bits/stdc++.h>
using namespace std;



int main()
{
    int tc; cin >> tc;
    while(tc--)
    {
        int n; cin >> n;
        int arr[n];
        bool f[n] = {false};
        int _0[6] = {0};
        for(int i=0 ; i<n ; i++)
        {
            cin >> arr[i];
            if(arr[i]==0) // || arr[i]==1 || arr[i]==2 || arr[i]==3 || arr[i]==5
            {
                if(_0[0]==3) continue;
                _0[0]++;
                f[i] = true;
            }
            if(arr[i]==1)
            {
                if(_0[1]==1) continue;
                _0[1]++;
                f[i] = true;
            }
            if(arr[i]==2)
            {
                if(_0[2]==2) continue;
                _0[2]++;
                f[i] = true;
            }
            if(arr[i]==3)
            {
                if(_0[3]==1) continue;
                _0[3]++;
                f[i] = true;
            }
            if(arr[i]==5)
            {
                if(_0[5]==1) continue;
                _0[5]++;
                f[i] = true;
            }
        }
        int sum = 0;
        for(int i=0 ; i<6 ; i++)
        {
            sum += _0[i];
        }
        int ans = 0;
        if(sum==8)
        {
            for(int i=0 ; i<n ; i++)
            {
                if(f[i]) ans = i;
            }
            cout << ans+1 << endl;
        }
        else
        {
            cout << '0' << endl;
        }
    }
}