#include<bits/stdc++.h>
using namespace std;



int main()
{
    int t; cin >> t;
    while(t--)
    {
        int r, c; cin >> r >> c;
        string bin[r];
        for(int i=0 ; i<r ; i++)
            cin >> bin[i];
        int arr[r][c];
        for(int i=0 ; i<r ; i++)
        {
            for(int j=0 ; j<c ; j++) 
            {
                arr[i][j] = bin[i][j] - '0';
            }
        }
        // for(int i=0 ; i<r ; i++)
        // {
        //     for(int j=0 ; j<c ; j++) 
        //     {
        //         cout << arr[i][j] << " ";
        //     }
        //     cout << endl;
        // }

        int rowsa = 0;
        int coloumsa = 0;


        for(int i=0 ; i<r ; i++)
        {
            int rows = arr[i][0];;
            for(int j=1 ; j<c ; j++) 
            {
                rows ^= arr[i][j];
            }
            rowsa += rows;
        }


        for(int i=0 ; i<c ; i++)
        {
            int coloums = arr[0][i];;
            for(int j=1 ; j<r ; j++) 
            {
                coloums ^= arr[j][i];
            }
            coloumsa += coloums;
        }
        cout << max(rowsa,coloumsa) << endl;
    }
}