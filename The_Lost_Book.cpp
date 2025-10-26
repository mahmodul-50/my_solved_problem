#include<bits/stdc++.h>
using namespace std;



int main()
{
    long long n; cin >> n;
    long long arr[n];
    for(int i=0 ; i<n ; i++)
        cin >> arr[i];
    long long x; cin >> x;
    for(int i=0 ; i<n ; i++)
    {
        if(x == arr[i]) 
        {
            cout << i;
            return 0;
        }
    }
    cout << "-1";
}