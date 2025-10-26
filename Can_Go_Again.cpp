#include <bits/stdc++.h>
using namespace std;



int main()
{
    long long n, e; cin >> n >> e;
    vector<pair<pair<int, int>, int>> edges;
    vector<long long> dist(n+1, LLONG_MAX);

    while(e--)
    {
        long long a, b, c; cin >> a >> b >> c;
        edges.push_back({{a, b}, c});
    }

    long long x; cin >> x;
    dist[x] = 0;

    for(int i = 1; i < n; i++)
    {
        for(auto edge : edges)
        {
            int a = edge.first.first;
            int b = edge.first.second;
            int w = edge.second;
            if(dist[a] != LLONG_MAX && dist[a] + w < dist[b])
            {
                dist[b] = dist[a] + w;
            }
        }
    }

    bool cycle = false;
    for(auto edge : edges)
    {
        long long a = edge.first.first;
        long long b = edge.first.second;
        long long w = edge.second;
        if(dist[a] != LLONG_MAX && dist[a] + w < dist[b])
        {
            cycle = true;
        }
    }

    if(cycle)
    {
        cout << "Negative Cycle Detected" << endl;
    }
    else
    {
        long long q; cin >> q;
        while(q--)
        {
            long long d; cin >> d;
            if(dist[d] != LLONG_MAX) cout << dist[d] << endl;
            else cout << "Not Possible" << endl;
        }
    }
}
