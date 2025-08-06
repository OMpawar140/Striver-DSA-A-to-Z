#include<bits/stdc++.h>
using namespace std;

void print(){
    cout<<"Hello, World!"<<"\n";
}

int sum(int a , int b){
    return a + b;
}

int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
    print();
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    int result = sum(a, b);
    cout << "Sum: " << result << "\n";
    return 0;
}