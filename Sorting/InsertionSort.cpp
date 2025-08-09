#include<bits/stdc++.h>
using namespace std;
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n;
cin >> n;
vector<int> arr(n);
for(int i = 0; i < n; i++) cin >> arr[i];
// Insertion Sort Algorithm
// The array is divided into a sorted and an unsorted part.
for (int i = 0; i < n; i++) {
    int j = i;
    while (j > 0 && arr[j-1] > arr[j]) {
        swap(arr[j], arr[j-1])
        j--;
    }
}
for(int i = 0; i < n; i++) cout << arr[i] << " ";
cout << endl;
    return 0;
}