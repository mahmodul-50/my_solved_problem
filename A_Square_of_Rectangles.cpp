#include <bits/stdc++.h>
using namespace std;

bool c(int l1, int b1, int l2, int b2, int l3, int b3)
{
    int t = l1 * b1 + l2 * b2 + l3 * b3;
    int side = sqrt(t);
    if (side * side != t)
    {
        return false;
    }
    if (l1 + l2 + l3 == side && b1 == b2 && b2 == b3 && b1 == side)
    {
        return true;
    }
    if (b1 + b2 + b3 == side && l1 == l2 && l2 == l3 && l1 == side)
    {
        return true;
    }
    if (l1 + l2 == side)
    {
        if (b1 == b2 && (b1 + b3 == side) && l3 == side)
        {
            return true;
        }
    }
    if (l1 + l3 == side)
    {
        if (b1 == b3 && (b1 + b2 == side) && l2 == side)
        {
            return true;
        }
    }
    if (l2 + l3 == side)
    {
        if (b2 == b3 && (b2 + b1 == side) && l1 == side)
        {
            return true;
        }
    }
    if (b1 + b2 == side)
    {
        if (l1 == l2 && (l1 + l3 == side) && b3 == side)
        {
            return true;
        }
    }
    if (b1 + b3 == side)
    {
        if (l1 == l3 && (l1 + l2 == side) && b2 == side)
        {
            return true;
        }
    }
    if (b2 + b3 == side)
    {
        if (l2 == l3 && (l2 + l1 == side) && b1 == side)
        {
            return true;
        }
    }
    if (l1 == side)
    {
        int remaining = side - b1;
        if (remaining >= 0)
        {
            if ((l2 == side && l3 == side && b2 + b3 == remaining) ||
                (b2 == remaining && l2 + l3 == side && b3 == remaining) ||
                (b3 == remaining && l2 + l3 == side && b2 == remaining))
            {
                return true;
            }
        }
    }
    if (l2 == side)
    {
        int remaining = side - b2;
        if (remaining >= 0)
        {
            if ((l1 == side && l3 == side && b1 + b3 == remaining) ||
                (b1 == remaining && l1 + l3 == side && b3 == remaining) ||
                (b3 == remaining && l1 + l3 == side && b1 == remaining))
            {
                return true;
            }
        }
    }
    if (l3 == side)
    {
        int remaining = side - b3;
        if (remaining >= 0)
        {
            if ((l1 == side && l2 == side && b1 + b2 == remaining) ||
                (b1 == remaining && l1 + l2 == side && b2 == remaining) ||
                (b2 == remaining && l1 + l2 == side && b1 == remaining))
            {
                return true;
            }
        }
    }
    if (b1 == side)
    {
        int remaining = side - l1;
        if (remaining >= 0)
        {
            if ((b2 == side && b3 == side && l2 + l3 == remaining) ||
                (l2 == remaining && b2 + b3 == side && l3 == remaining) ||
                (l3 == remaining && b2 + b3 == side && l2 == remaining))
            {
                return true;
            }
        }
    }
    if (b2 == side)
    {
        int remaining = side - l2;
        if (remaining >= 0)
        {
            if ((b1 == side && b3 == side && l1 + l3 == remaining) ||
                (l1 == remaining && b1 + b3 == side && l3 == remaining) ||
                (l3 == remaining && b1 + b3 == side && l1 == remaining))
            {
                return true;
            }
        }
    }
    if (b3 == side)
    {
        int remaining = side - l3;
        if (remaining >= 0)
        {
            if ((b1 == side && b2 == side && l1 + l2 == remaining) ||
                (l1 == remaining && b1 + b2 == side && l2 == remaining) ||
                (l2 == remaining && b1 + b2 == side && l1 == remaining))
            {
                return true;
            }
        }
    }

    return false;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int l1, b1, l2, b2, l3, b3;
        cin >> l1 >> b1 >> l2 >> b2 >> l3 >> b3;
        if (c(l1, b1, l2, b2, l3, b3) ||
            c(l1, b1, l3, b3, l2, b2) ||
            c(l2, b2, l1, b1, l3, b3) ||
            c(l2, b2, l3, b3, l1, b1) ||
            c(l3, b3, l1, b1, l2, b2) ||
            c(l3, b3, l2, b2, l1, b1))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}