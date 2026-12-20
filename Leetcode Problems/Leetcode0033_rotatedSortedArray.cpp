/*
ROTATED SORTED ARRAY

eg arr[] = {3,4,5,6,7,0,1,2}

just like sorted array we can use binary search in this array.
but after finding mid we must know
one side <left, right> will be sorted and other not

how to find which side is sorted?
1. find mid (here its idx 4, value 6)

if (startValue < midValue) --> left sorted
else --> right sorted

we will find the sorted side to check if our target lies in it

in rotary sorted array 

left sorted
    binary search
    if arr[st] <= target <= arr[mid] --> target lies in left
    else --> target lies in right

right sorted
    binary search
    if arr[mid] <= target <= arr[end] --> target lies in right
    else --> target lies in left

repeat the process till you find the target in mid
*/

#include <iostream>

using namespace std;

int rotatedSortedArray(int arr[], int target, int st, int end){
    while(st < end){
        int mid = st + (end - st)/2;

        if(arr[mid] == target) return mid;

        if (arr[st] <= arr[mid]){ // left sorted
            if (arr[st] <= target && target <= arr[mid]){ 
                // Target lies left of mid
                end = mid - 1;
            }else{
                // Target lies right of mid
                st = mid + 1;
            }
        }else{ // right sorted
            if (arr[mid] <= target && target <= arr[end]){
                // Target lies right of mid
                st = mid + 1;
            }else{
                // Target lies left of mid
                end = mid - 1;
            }

        }
    }
}

int main(){
    int arr[] = {3,4,5,6,7,0,1,2};
    int target = 0;
    int n = sizeof(arr)/sizeof(int);
    int st = 0, end = n-1;

    cout << rotatedSortedArray(arr, target, st, end) << endl;

    return 0;
}