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
    for (int j = 1; j <= i; j++)
    {
        cout << char('A' + j - 1) << " ";
    }
    cout << "\n";
}


for (int i = 1; i < n; i++)
{
    for (int j = 1; j < n - i + 1; j++)
    {
        cout << char('A' + j - 1) << " ";
    }
    cout << "\n";
}

    return 0;
}
