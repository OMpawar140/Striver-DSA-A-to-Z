#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n, m;
cin >> n >> m;
int num = 1;
for (int i = 1; i < n; i++)
{
    // Print leading spaces
    for (int j = 1; j <=i; j++)
    {
        cout << num++ << " ";
    }
    cout << "\n";
}

    return 0;
} 