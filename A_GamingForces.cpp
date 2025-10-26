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
        vector<int> arr(n);
        for(int i=0 ; i<n ; i++)
        {
            cin >> arr[i];
        }
        sort(arr.begin() , arr.end());
        int i = 0;
        while(true)
        {
            if(arr[i] == 1 && arr[i+1] == 1)
            {
                n--;
                i += 2;
            }
            else break;
        }
        cout << n << endl;
    }
}