/*
BINARY SEARCH

1. Searching Algorithms:

   a) Linear Search
      - Time Complexity: O(n)
      - Works on sorted as well as unsorted arrays.
      - Checks elements one by one.

   b) Binary Search
      - Time Complexity: O(log n)
      - Requires a sorted array.
      - Eliminates half of the search space in every iteration.

2. Binary Search Working:
   - Find the middle index.
   - Compare target with arr[mid].
   - If target > arr[mid], search right half.
   - If target < arr[mid], search left half.
   - If target == arr[mid], element is found.
   - Repeat until st > end.

3. Important Points:
   - Initial start index = 0.
   - Initial end index = n-1.
   - Loop condition: st <= end.
   - If element is not found, return -1.
   - Mid = st + (end-st)/2.
   - This midpoint calculation avoids potential integer
     overflow from (st+end)/2.

4. Complexity:

   Iterative Binary Search:
   - Best Case: O(1)
   - Average Case: O(log n)
   - Worst Case: O(log n)
   - Auxiliary Space: O(1)

   Recursive Binary Search:
   - Best Case: O(1)
   - Average Case: O(log n)
   - Worst Case: O(log n)
   - Auxiliary Space: O(log n), due to recursion stack.

5. Important:
   - Binary Search requires sorted data.
   - For duplicate elements, ordinary binary search
     may return any matching occurrence.
   - Binary Search can also be applied to sorted vectors
     and other random-access data structures.
*/

#include <iostream>

using namespace std;

int binarySearch(int arr[], int target, int st, int end){
    while (st <= end){
        int mid = st + (end - st)/2;
        if(target > arr[mid]){ // Target lies right of mid
            st = mid + 1;
        }else if(target < arr[mid]){ // Target lies left of mid
            end = mid -1;
        }else{ // Target is equal to mid
            return mid;
        }
    }
    return -1;
}

// Binary search with recursion
int binarySearchRecursion(int arr[], int target, int st, int end){
    // first find middle value
    // this is optimised as it tackles the problem comes due to INT_MAX & INT_MIN
    int mid = st + (end - st)/2;

    if(target > arr[mid]){
        return binarySearchRecursion(arr, target, mid+1, end);
    }else if(target < arr[mid]){
        return binarySearchRecursion(arr, target, st, mid-1);
    }else{
        return mid;
    }
    return -1;
}

int main(){
    int arr[] = {1,2,4,6,7,12,17,23,55,99,102};
    int target = 17;
    int n = sizeof(arr)/sizeof(int);
    int st = 0, end = n-1;

    cout << binarySearch(arr, target, st, end) << endl;
    cout << binarySearchRecursion(arr, target, st, end) << endl;

    return 0;
}