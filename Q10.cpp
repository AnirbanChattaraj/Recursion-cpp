//Binary Search (Recursive)
#include<iostream>
using namespace std;

int binarySearch(int arr[], int low, int high, int target){
    // base case
    if (low > high)
        return -1;

    int mid = low + (high - low) / 2;  // safer than (low+high)/2

    if (arr[mid] == target)
        return mid;
    else if (target < arr[mid])
        return binarySearch(arr, low, mid - 1, target);
    else
        return binarySearch(arr, mid + 1, high, target);
}

int main(){
    int arr[] = {2, 4, 6, 8, 10, 12};
    int n = 6;
    int target;

    cout << "Enter element to search: ";
    cin >> target;

    int index = binarySearch(arr, 0, n-1, target);

    if (index != -1)
        cout << "Found at index: " << index;
    else
        cout << "Not found";
}