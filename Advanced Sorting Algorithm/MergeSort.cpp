#include<bits/stdc++.h>
using namespace std;

// Merge Sort Algorithm
void merge(vector<int>& arr, int l , int m , int r){
    vector<int>temp;
    int i = l, j = m + 1;
    while(i <= m && j <= r){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i <= m){
        temp.push_back(arr[i]);
        i++;
    }
    while(j <= r){
        temp.push_back(arr[j]);
        j++;
    }

    for(int i = 0; i < temp.size(); i++){
        arr[i+l] = temp[i];
    }
}

void mergeSort(vector<int>& arr, int l, int r){
    if(l < r){
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n;
cin >> n;
vector<int> arr(n);
for(int i = 0; i < n; i++) cin >> arr[i];

mergeSort(arr, 0, n - 1);
for(int i = 0; i < n; i++) cout << arr[i] << " ";
cout << "\n";

    return 0;
}