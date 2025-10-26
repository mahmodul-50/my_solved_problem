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
        string str; cin >> str;
        int fb = -1; int lb = -1;
        fb = str.find('B'); lb = str.rfind('B');
        cout << lb - fb + 1 << endl;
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
//         deque<char> str(n);
//         for(int i=0 ; i<n ; i++)
//             cin >> str[i];
//         while(!str.empty())
//         {
//             if(str.front() == 'B' && str.back() == 'B') break;
//             if(str.front() == 'W') str.pop_front();
//             if(str.back() == 'W') str.pop_back();
//         }
//         cout << str.size() << endl;
//     }
// }