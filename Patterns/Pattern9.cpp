#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n, m;
cin >> n >> m;

for (int i = 1; i < n; i++)
{
    // Print leading spaces
    for (int j = 1; j <=i; j++)
    {
        cout << j;
    }
    // Print stars
    for (int j = 1; j <2*n - (2*i + 1); j++)
    {
        cout << " ";
    }
    // Print trailing spaces
    for (int j = i; j >= 1; j--)
    {
        cout << j;
    }
    cout << "\n";
}

    return 0;
} 