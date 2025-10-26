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
        int a, b; cin >> a >> b;
        a--; 
        b--;
        bool arr[n] = {false};
        arr[a] = true;
        arr[b] = true;
        int i = 0;
        while(true)
        {
            if(i%2==0) // alice
            {
                i++;
                if(b>a && arr[a+1] == false && (a+1)<n)
                {
                    arr[a] = false;
                    a++;
                    arr[a] = true;
                }
                else if(b<a && arr[a-1] == false && (a-1)>=0)
                {
                    arr[a] = false;
                    a--;
                    arr[a]  = true;
                }
                else if(arr[a+1] == false && (a+1)<n)
                {
                    arr[a] = false;
                    a++;
                    arr[a] = true;
                }
                else if(arr[a-1] == false && (a-1)>=0)
                {
                    arr[a] = false;
                    a--;
                    arr[a]  = true;
                }
                else 
                {
                    cout << "NO" << endl;
                    break;
                }
            }
            else //bob
            {
                i++;
                if(a>b && arr[b+1] == false && (b+1)<n)
                {
                    arr[b] = false;
                    b++;
                    arr[b] = true;
                }
                else if(a<b && arr[b-1] == false && (b-1)>=0)
                {
                    arr[b] = false;
                    b--;
                    arr[b]  = true;
                }
                else if(arr[b+1] == false && (b+1)<n)
                {
                    arr[b] = false;
                    b++;
                    arr[b] = true;
                }
                else if(arr[b-1] == false && (b-1)>=0)
                {
                    arr[b] = false;
                    b--;
                    arr[b]  = true;
                }
                else 
                {
                    cout << "YES" << endl;
                    break;
                }
            }
        }
    }
}