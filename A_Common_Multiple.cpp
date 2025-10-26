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
        set<int> s; 
        for(int i=0 ; i<n ; i++)
        {
            int x; 
            cin >> x;
            s.insert(x);
        }
        cout << s.size() << endl;
    }
}











// #include<bits/stdc++.h>
// using namespace std;



// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc; cin >> tc;
//     while(tc--)
//     {
//         int n; cin >> n;
//         map<int,int> mp;
//         for(int i=0 ; i<n ; i++)
//         {
//             int x; cin >> x;
//             mp[x]++;
//         }
//         cout << mp.size() << endl;
//     }
// }