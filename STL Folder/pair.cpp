#include<bits/stdc++.h>
using namespace std;

// pair is a template class in C++ STL that can store two values of different types.
// it is in utility header file.
// It is defined as pair<type1, type2> where type1 and type2
void explainPair(){
    pair<int, int> p = {1, 3};
    cout<<p.first<<" "<<p.second<<"\n";
    pair<int, pair<int, int>>p1 = {1, {2, 3}};
    cout<<p1.first<<" "<<p1.second.first<<" "<<p1.second.second<<"\n";
    pair<int, int> arr[] = {{1, 2}, {3, 4}, {5, 6}};
    cout<< arr[1].first << " " << arr[1].second << "\n";
}


// vector is a dynamic array in C++ STL that can grow and shrink in size.
// It is defined as vector<type> where type is the data type of the elements.
// vector is container
void explainVector(){
    vector<int>v;
    v.push_back(1);
    v.emplace_back(2);
    v.push_back(3);
    v.emplace_back(4);
    v.push_back(5);
    v.emplace_back(6);

    vector<pair<int,int>>vec;
    vec.push_back({1, 2});
    vec.emplace_back(3, 4);

    for(auto it : vec){
        cout<<it.first<<" "<<it.second<<"\n";
    }

    vector<int>v1(5, 10); // vector of size 5 with all elements initialized to 10

    vector<int>v2(5); // vector of size 5 with all elements initialized to 0

    vector<int>v3(v1); // vector v3 is a copy of vector v1

    for(auto it : v3){
        cout<<it<<" ";
    }
    cout<<"\n";

    vector<int>::iterator it = v.begin(); // iterator to the beginning of the vector
    // it++;
    // cout<<*(it)<<"\n"; // dereferencing the iterator to get the value at that position
    // it = it + 2; // moving the iterator two positions ahead
    // cout<<*(it)<<"\n"; // dereferencing the iterator to get the value at that
    while(it != v.end()){
        cout<<*it<<" ";
        it++;
    }

    vector<int>::iterator it = v.end(); // iterator to the end of the vector
    it--; // moving the iterator one position back to point to the last element
    cout<<*(it)<<"\n"; // dereferencing the iterator to get the value at that position

    vector<int>::reverse_iterator rit = v.rbegin(); // reverse iterator to the beginning of the vector
    while(rit != v.rend()){ 
        cout<<*rit<<" ";
        rit++;
    }
    cout<<v[0]<<" "<<v.at(0)<<"\n"; // accessing the first element using both subscript operator and at() method
    cout<<v.back()<<" "<<v.front()<<"\n"; // accessing the last and first elements using back() and front() methods
    cout<<v.size()<<" "<<v.capacity()<<"\n"; // size() returns the number of elements, capacity() returns the allocated size
    for(vector<int>::iterator it = v.begin(); it != v.end(); it++){
        cout<<*it<<" ";
    }   

    for(auto it = v.begin(); it != v.end(); it++){
        cout<<*it<<" ";
    }

    for(auto it : v){
        cout<<it<<" ";
    }

    v.erase(v.begin()+ 1); // erasing the element at index 1
    v.erase(v.begin() + 2, v.begin() + 4); // erasing elements from index 2 to index 4 (exclusive)
    
    

    vector<int>v7(2, 100); // {100, 100}
    v7.insert(v7.begin(), 300); // inserting 300 at the beginning
    v.insert(v7.begin() + 1, 2, 400); // inserting two 400s at index 1
    for(auto it : v7){
        cout<<it<<" ";
    }
    vector<int>v8 = {1, 2, 3, 4, 5};
    v7.insert(v7.begin(), v8.begin(), v8.end()); // inserting all elements of v8 at the beginning of v7


    cout<<"\n";
}


//list contains a doubly linked list in C++ STL.
void explainList(){
    list<int>ls;
    ls.push_back(1); // adding 1 at the end {1}
    ls.emplace_back(2); // adding 2 at the end {1, 2}
    ls.push_front(3); // adding 3 at the front {3, 1, 2}
    ls.emplace_front(4);// adding 4 at the front {4, 3, 1, 2}
}


//deque is a double-ended queue in C++ STL that allows insertion and deletion at both ends.
void explainDeque(){
    deque<int>dq;
    dq.push_back(1); // adding 1 at the end {1}
    dq.emplace_back(2); // adding 2 at the end {1, 2}
    dq.push_front(3); // adding 3 at the front {3, 1, 2}
    dq.emplace_front(4); // adding 4 at the front {4, 3, 1, 2}
    dq.pop_back(); // removing the last element {4, 3, 1}       
    dq.pop_front(); // removing the first element {3, 1}
    cout<<dq.front()<<" "<<dq.back()<<"\n"; // accessing the first and last elements
    cout<<dq.size()<<" "<<dq.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the deque is empty
    for(auto it : dq){
        cout<<it<<" ";
    }
}

// stack is a LIFO (Last In First Out) data structure in C++ STL.
void explainStack(){
    stack<int>st;
    st.push(1); // adding 1 to the stack {1}
    st.emplace(2); // adding 2 to the stack {2 , 1}
    st.push(3); // adding 3 to the stack {3, 2, 1}
    st.emplace(4); // adding 4 to the stack {4, 3, 2, 1}
    cout<<st.top()<<"\n"; // accessing the top element (last added element)
    st.pop(); // removing the top element {3, 2, 1}
    cout<<st.size()<<" "<<st.empty()<<"\n"; // size() returns the number
    // of elements, empty() returns true if the stack is empty
    while(!st.empty()){
        cout<<st.top()<<" "; // accessing the top element
        st.pop(); // removing the top element
    }

    cout<<"\n";
    
    stack<int>st1 , st2;
    st1.swap(st2); // swapping the contents of two stacks
    // now st1 is empty and st2 is the same as st1 before the swap
    cout<<st1.size()<<" "<<st2.size()<<"\n"; // checking the sizes after swap
}

// queue is a FIFO (First In First Out) data structure in C++ STL.
void explainQueue(){
    queue<int>q;
    q.push(1); // adding 1 to the queue {1}
    q.emplace(2); // adding 2 to the queue {1, 2}
    q.push(3); // adding 3 to the queue {1, 2, 3}
    q.emplace(4); // adding 4 to the queue {1, 2, 3, 4}
    cout<<q.front()<<" "<<q.back()<<"\n"; // accessing the first and last
    // elements
    q.pop(); // removing the front element {2, 3, 4}
    cout<<q.front()<<"\n"; // accessing the new front element after pop
    cout<<q.size()<<" "<<q.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the queue is empty
    while(!q.empty()){
        cout<<q.front()<<" "; // accessing the front element
        q.pop(); // removing the front element
    }
    cout<<"\n";
}


// priority_queue is a data structure that allows access to the largest (or smallest) element in constant time.
void explainPriorityQueue(){
    priority_queue<int>pq; //max heap by default
    pq.push(1); // adding 1 to the priority queue {1}
    pq.emplace(2); // adding 2 to the priority queue {2, 1
    pq.push(3); // adding 3 to the priority queue {3, 2, 1}
    pq.emplace(4); // adding 4 to the priority queue {4, 3, 2, 1}
    cout<<pq.top()<<"\n"; // accessing the top element (largest element)
    pq.pop(); // removing the top element {3, 2, 1}
    cout<<pq.top()<<"\n"; // accessing the new top element after pop

    cout<<pq.size()<<" "<<pq.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the priority queue is empty
    while(!pq.empty()){
        cout<<pq.top()<<" "; // accessing the top element
        pq.pop(); // removing the top element
    }

    cout<<"\n";

    priority_queue<int, vector<int>, greater<int>>minHeap; //min heap
    minHeap.push(1); // adding 1 to the min heap {1}
    minHeap.emplace(2); // adding 2 to the min heap {1, 2}
    minHeap.push(3); // adding 3 to the min heap {1, 2, 3}
    minHeap.emplace(4); // adding 4 to the min heap {1, 2, 3, 4}
    cout<<minHeap.top()<<"\n"; // accessing the top element (smallest element)
    minHeap.pop(); // removing the top element {2, 3, 4}
    cout<<minHeap.top()<<"\n"; // accessing the new top element after pop
    cout<<minHeap.size()<<" "<<minHeap.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the min heap is empty
    while(!minHeap.empty()){
        cout<<minHeap.top()<<" "; // accessing the top element
        minHeap.pop(); // removing the top element
    }
    cout<<"\n";
}

// set is a data structure that stores unique elements in sorted order.
void explainSet(){
    set<int>s;
    s.insert(1); // adding 1 to the set {1}
    s.emplace(2); // adding 2 to the set {1, 2}
    s.insert(3); // adding 3 to the set {1, 2, 3}
    s.emplace(3); // trying to add 3 again, but it will not be added as set only stores unique elements
    cout<<s.size()<<" "<<s.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the set is empty
    for(auto it : s){
        cout<<it<<" "; // iterating through the set
    }

    auto it = s.find(2); // finding the element 2 in the set
    if(it != s.end()){
        cout<<"Found: "<<*it<<"\n"; // if found, dereference the iterator to get the value
    } else {
        cout<<"Not Found\n"; // if not found, it will be equal to s.end()
    }

    s.erase(2); // removing the element 2 from the set {1, 3}
    for(auto it : s){
        cout<<it<<" "; // iterating through the set after erasing an element
    }

    int count = s.count(3); // counting the occurrences of 3 in the set
    cout<<"Count of 3: "<<count<<"\n"; // will be 1 as

    auto it1 = s.lower_bound(1); // finding the first element that is not less than 1
    auto it2 = s.upper_bound(2); // finding the first element that is greater than 2
    cout<<"Lower Bound of 1: "<<*it1<<"\n"; // will print 1
    cout<<"Upper Bound of 2: "<<*it2<<"\n"; // will print 3

    auto it3 = s.find(2);
    auto it4 = s.find(4);
    s.erase(it3, it4); // erasing elements from the set in the range [it3, it4)
    for(auto it : s){
        cout<<it<<" "; // iterating through the set after erasing a range of elements
    }   
    cout<<"\n";
}

void explainMultiset(){
    multiset<int>ms;
    ms.insert(1); // adding 1 to the multiset {1}
    ms.emplace(1); // adding 1 again to the multiset {1, 1}
    ms.insert( 1); // adding 1 again to the multiset {1, 1, 1}
    
    ms.erase(1); // removing one occurrence of 1 from the multiset {1, 1}
    cout<<ms.size()<<" "<<ms.empty()<<"\n"; // size() returns the number

    // of elements, empty() returns true if the multiset is empty

    for(auto it : ms){
        cout<<it<<" "; // iterating through the multiset
    }

    int count = ms.count(1); // counting the occurrences of 1 in the multiset
    cout<<"Count of 1: "<<count<<"\n"; // will be 2 as

    auto it1 = ms.lower_bound(1); // finding the first element that is not less than 1
    auto it2 = ms.upper_bound(1); // finding the first element that is greater than 1

    cout<<"Lower Bound of 1: "<<*it1<<"\n"; // will print 1
    cout<<"Upper Bound of 1: "<<*it2<<"\n"; // will print

    ms.erase(ms.find(1));

    ms.erase(it1, it2); // erasing elements from the multiset in the range [it1, it2)

    ms.erase(ms.find(1), ms.find(3)); // erasing two occurrences of 1 from the multiset
    for(auto it : ms){
        cout<<it<<" "; // iterating through the multiset after erasing a range of elements
    }
    cout<<"\n";
}

// unordered_set is a data structure that stores unique elements in no particular order.
void explainUnorderedSet(){
    unordered_set<int>us;
    // theory of unordered_set is similar to set, but it does not maintain any order of elements.
    // time complexity of operations is O(1) on average.

}

// map is a data structure that stores key-value pairs in sorted order based on keys.
void explainMap(){
    map<int, int>m;
    m[1] = 2; // adding key-value pair {1: 2}
    m[2] = 3; // adding key-value pair {1: 2

    map<int , pair<int, int>>m1;
    m1[1] = {2, 3}; // adding key-value pair {1: (2, 3)}
    m1[2] = {4, 5}; // adding key-value pair {2: (4, 5)}
    cout<<m1[1].first<<" "<<m1[1].second<<"\n"; // accessing the first and second elements of the pair at key 1
    cout<<m1[2].first<<" "<<m1[2].second<<"\n"; // accessing the first and second elements of the pair at key 2

    m.emplace(2);

    for(auto it : m){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the map and printing key-value pairs
    }

    auto it = m.find(2); // finding the key 2 in the map
    if(it != m.end()){
        cout<<"Found: "<<it->first<<" "<<it->second<<"\n"; // if found, print the key and value
    } else {
        cout<<"Not Found\n"; // if not found, it will be equal to m.end()
    }
    m.erase(2); // removing the key 2 from the map
    for(auto it : m){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the map after erasing a key-value pair
    }
    cout<<m.size()<<" "<<m.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the map is empty
    auto it1 = m.lower_bound(1); // finding the first key that is not less than 1
    auto it2 = m.upper_bound(2); // finding the first key that is greater
    cout<<"Lower Bound of 1: "<<it1->first<<" "<<it1->second<<"\n"; // will print the key-value pair for the lower bound
}


// multimap is a data structure that stores key-value pairs in sorted order based on keys, allowing multiple values for the same key.
void explainMultimap(){
    // everything is same as map, but it allows multiple values for the same key.
    multimap<int, int>mm;
    mm.insert({1, 2}); // adding key-value pair {1: 2}
    mm.emplace(1, 3); // adding another value for the same key {1: 2, 1: 3}
    mm.insert({2, 4}); // adding key-value pair {2: 4}
    mm.emplace(2, 5); // adding another value for the same key {2: 4, 2: 5}
    cout<<mm.size()<<" "<<mm.empty()<<"\n"; // size() returns the number 
    // of elements, empty() returns true if the multimap is empty
    for(auto it : mm){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the multimap and printing key-value pairs
    }
    auto it = mm.find(1); // finding the key 1 in the multimap
    if(it != mm.end()){
        cout<<"Found: "<<it->first<<" "<<it->second<<"\n"; // if found, print the key and value
    } else {
        cout<<"Not Found\n"; // if not found, it will be equal to mm.end()
    }
    mm.erase(1); // removing the key 1 from the multimap
    for(auto it : mm){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the multimap after erasing a key-value pair
    }
    cout<<mm.size()<<" "<<mm.empty()<<"\n"; // size() returns the number of elements, empty() returns true if the multimap is empty
    auto it1 = mm.lower_bound(1); // finding the first key that is not less than 1
    auto it2 = mm.upper_bound(2); // finding the first key that is greater than 2
    cout<<"Lower Bound of 1: "<<it1->first<<" "<<it1->second<<"\n"; // will print the key-value pair for the lower bound
    cout<<"Upper Bound of 2: "<<it2->first<<" "<<it2->second<<"\n"; // will print the key-value pair for the upper bound

    cout<<"\n"; 
}

// unordered_map is a data structure that stores key-value pairs in no particular order, allowing fast access to elements.
void explainUnorderedMap(){
    unordered_map<int, int>um;
    // theory of unordered_map is similar to map, but it does not maintain any order of elements.
    // time complexity of operations is O(1) on average.
    um[1] = 2; // adding key-value pair {1: 2}
    um[2] = 3; // adding key-value pair {1: 2, 2: 3}
    um.emplace(3, 4); // adding key-value pair {1: 2, 2: 3, 3: 4}
    cout<<um.size()<<" "<<um.empty()<<"\n"; // size() returns the number
    vector<int>a = {3, 3, 3, 4, 4};
    for(auto it : a){
        um[it]++; // incrementing the value for the key it
    }
    for(auto it : um){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the unordered_map and printing key-value pairs
    }
}

// sort is a function in C++ STL that sorts the elements of a container in ascending order by default.

bool comp(pair<int, int> a, pair<int, int> b){
    return a.first < b.first; // custom comparator to sort pairs based on the first element
}

void explainSort(){
    vector<int>v = {5, 2, 3, 1, 4};
    int arr[] = {5, 2, 3, 1, 4};
    int n = sizeof(arr) / sizeof(arr[0]); // calculating the size of the array
    sort(arr, arr + n); // sorting the array arr of size n in ascending order
    sort(arr, arr + n, greater<int>()); // sorting the array arr of size n in descending order using a custom comparator
    sort(v.begin(), v.end()); // sorting the vector v in ascending order

    pair<int, int> a[] = {{5, 2}, {3, 1}, {4, 3}};
    sort(a, a + 3 , comp); // sorting the array of pairs a based on the first element of the pairs using a custom comparator
    for(auto it : a){
        cout<<it.first<<" "<<it.second<<"\n"; // iterating through the sorted array of pairs and printing them
    } // sorting the pairs in ascending order based on the first element {{3, 1}, {4, 3}, {5, 2}}
}

int num = 7;
int cnt = __builtin_popcount(num); // counting the number of set bits in the binary representation of num
int num1 = 18757775672627836875637825687;
int cnt1 = __builtin_popcountll(num1); // counting the number of set bits in the binary representation of num using long long

// string s = "hello";
// sort(s.begin(), s.end()); // sorting the string s in ascending order
// do{
//     cout<<s<<"\n"; // printing all permutations of the string s
// }while(next_permutation(s.begin(), s.end())); // generating the next permutation of the string s until all permutations are printed
 

void explainNextPermutation(){
    string s = "abc";
    sort(s.begin(), s.end()); // sorting the string s in ascending order
    do{
        cout<<s<<"\n"; // printing all permutations of the string s
    }while(next_permutation(s.begin(), s.end())); // generating the next permutation of the string s until all permutations are printed
}

// max_element is a function in C++ STL that returns an iterator to the largest element in a range.
void explainMaxElement(){
    vector<int>v = {5, 2, 3, 1, 4};
    int num = *max_element(v.begin(), v.end()); // finding the maximum element in the vector v
    cout<<"Max Element: "<<num<<"\n"; // dereferencing the iterator to get the value of the maximum element
    auto it = max_element(v.begin(), v.end()); // getting the iterator to the maximum element
    cout<<"Max Element using iterator: "<<*it<<"\n"; // dereferencing the iterator to get the value of the maximum element
}

int main()
{
ios::sync_with_stdio(0);
cin.tie(0);
   explainPair();
    return 0;
}