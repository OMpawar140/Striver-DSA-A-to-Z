#include<bits/stdc++.h>
using namespace std;

// int count = 0; // global variable to keep track of the number of set bits
void f(int count){
    if(count == 5) return; // base case to stop recursion after 5 calls
    cout<<count<<"\n"; // printing the number of set bits in num
    f(count++);
}

int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
    f(0);
    return 0;
}