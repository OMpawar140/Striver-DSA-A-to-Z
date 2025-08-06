#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n;
cin >> n;
int size = 2 * n - 1;
 for (int i = 0; i < size; i++)
 {
    for (int j = 0; j < size; j++)
    {
        int top = i;
        int left = j;
        int right = size - 1 - j;
        int bottom = size - 1 - i;
        int min_dist = min(min(top,bottom), min(left,right));
        cout<< n - min_dist << " ";
    }
    cout << "\n";
    
 }
 
    return 0;
}