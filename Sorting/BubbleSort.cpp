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
for(int i = 0; i < n; i++){
    bool swapped = false;
    for (int j = 0; j < n - i - 1; j++)
    {
        /* code */
        if (arr[j] > arr[j + 1]) {
            swap(arr[j], arr[j + 1]);
            swapped = true;
        }
    } 
    if (!swapped) {
        break; // No swaps means the array is sorted
    }    
}

for(int i = 0; i < n; i++) cout << arr[i] << " ";
cout << endl;

    return 0;
}