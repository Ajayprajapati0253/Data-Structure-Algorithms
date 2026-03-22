//! Problem : Given an array of integers, the task is to create a function that takes the array as an argument and prints the array in increasing order along with its original index before sorting.

//* Examples:
// Input: arr[] = {20, 40, 30, 10}

// Output:
// 10 3
// 20 0
// 30 2
// 40 1

//? Explanation: After sorting, we print elements of the array along with their original indexes before sorting.
// Input:
// arr[] = {100, 50, 20}
// Output:
// 20 2
// 50 1
// 100 0
// Explanation: After sorting, we print elements of the array along with their original indexes before sorting.

//? Approach:
// Create a function that takes the array and its size as input.
// Create a vector of pairs to store each element with its index.
// The first value of the pair is the array element.
// The second value of the pair is the element’s index.
// Use sort() to sort the vector of pairs.
// By default, sorting happens by the first value in increasing order.

//& ************** start of code ******************************

#include<bits/stdc++.h>
using namespace std;

void printSortedWithIndex(int arr[],int n){
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++){
        v.push_back(make_pair(arr[i],i));
    }
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        cout<<v[i].first<<" "<<v[i].second<<"\n";
    }
}

int main(){
    // Input     
    int arr[] = {20, 40, 30, 10};
    int n = sizeof(arr)/sizeof(arr[0]);

    printSortedWithIndex(arr,n);

    return 0;
}