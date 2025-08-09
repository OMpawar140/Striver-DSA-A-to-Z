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
for(int i = 0; i < n ; i++){
    int minIndex = i;
    for (int j = i+1; j < n; j++)
    {
           if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }        
    }
    if (minIndex != i) {
        swap(arr[i], arr[minIndex]);
    }  
}

for(int i = 0; i < n; i++) cout << arr[i] << " ";
cout << endl;

    return 0;
}