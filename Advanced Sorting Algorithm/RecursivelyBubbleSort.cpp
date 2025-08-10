#include<bits/stdc++.h>
using namespace std;

bool bubbleSorter(vector<int>& arr, int start, int end){
    if (start >= end) return false; // Base case: if the start index reaches the end of the array

    bool swapped = false;

    if (arr[start] > arr[start + 1]) {
        swap(arr[start], arr[start + 1]);
        swapped = true; // A swap occurred
    }

    bool nextSwapped = bubbleSorter(arr, start + 1, end); // Recur for the next element
    return swapped || nextSwapped; // Return true if any swap occurred

}

// Recursive Bubble Sort Algorithm
void bubbleSort(vector<int>& arr, int start, int n) {

    if(start >= n - 1) return; // Base case: if the start index reaches the end of the array

    bool swapped = bubbleSorter(arr, 0, n - start - 1);


    if(!swapped) return; // If no elements were swapped, the array is sorted

    bubbleSort(arr, start + 1, n); // Recur for the next element

}
int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
int n;
cin >> n;
vector<int> arr(n);
for(int i = 0; i < n; i++) cin >> arr[i];
 bubbleSort(arr, 0, n);
for(int i = 0; i < n; i++) cout << arr[i] << " ";
cout << "\n";
    return 0;
}