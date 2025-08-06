#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n, m;
cin >> n >> m;

for (int i = 0; i < n; i++)
{
    // Print leading spaces
    for (int j = 0; j <= n -i -1; j++)
    {
        cout << " ";
    }
    int breakPoint = (2*i + 1)/2;
    // Print stars
    for (int j = 0; j < (2*i + 1); j++)
    {
        if (j < breakPoint)
            cout << char('A' + j);
        else
            cout << char('A' + (2*i - j));
    }
    // Print trailing spaces
    for (int j = 0; j < n-i-1; j++)
    {
        cout << " ";
    }
    cout << "\n";
}

    return 0;
} 