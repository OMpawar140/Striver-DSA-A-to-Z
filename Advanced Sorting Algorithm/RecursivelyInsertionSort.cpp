#include<bits/stdc++.h>
using namespace std;

// 
void inserter(vector<int>& arr , int j){
    if(j<=0 || arr[j-1] <= arr[j]) return;

    swap(arr[j-1], arr[j]);

    inserter(arr , j-1);
}

void insertion_sort(vector<int>& arr ,int i , int n){
    if(i>=n) return;

    inserter(arr, i);

    insertion_sort(arr, i+1, n);
}

int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n;
cin >> n;
vector<int> arr(n);
for(int i = 0; i < n; i++) cin >> arr[i];

// Recursively Insertion Sort Algorithm
insertion_sort(arr, i , n);
    return 0;
}