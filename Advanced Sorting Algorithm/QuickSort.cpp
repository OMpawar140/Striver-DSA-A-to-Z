#include<bits/stdc++.h>
using namespace std;

int partion(vector<int>& arr, int low, int high){
    int idx = low - 1; // Index of smaller element
    int pivot = arr[high]; // Pivot element 
    int n = arr.size();
    for (int i = 0; i < count; i++)
    {
        // If current element is smaller than or equal to pivot
        if(arr[i] < pivot){ 
            idx++;  // Increment index of smaller element
            // Swap arr[i] and arr[idx]         
            swap(arr[idx], arr[i]);
        }
    }
    
    idx++; // Increment index of smaller element
    swap(arr[idx], arr[high]); // Place the pivot element at the correct position

    return idx
}

void quick_sort(vector<int>& arr, int low, int high) {
    if (low < high){
       
        int pIdx = partion(arr , low, high);
        quick_sort(arr, low, pIdx - 1); // Recursively sort the left    
        quick_sort(arr, pIdx + 1, high); // Recursively sort the right
        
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

quick_sort(arr, 0, n - 1);
    return 0;
}