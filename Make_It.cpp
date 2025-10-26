#include<bits/stdc++.h>
using namespace std;

bool ar[100005];

void tr(int n)
{
    if(n>=100005) return;
    if(ar[n]) return;
    ar[n] = true;
    tr(n+3);
    tr(n*2);
}

int main()
{
    memset(ar,false,sizeof(ar));
    int t; cin >> t;
    tr(1);
    for(int i=0 ; i<t ; i++)
    {
        int x; cin >> x;
        if(ar[x]) cout << "YES" << endl;
        else cout << "NO" << endl;
    }    
}