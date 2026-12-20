/*
PEAK INDEX N MOUNTAIN ARRAY
You are given an integer mountain array arr of length n 
where the values increase to a peak element and then decrease.
Return the index of the peak element.
Your task is to solve it in O(log(n)) time complexity.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
in mountain array 
before peakElement it must act increasing
after peakElement it must act decreasing
first and last element cannot be peakElement
as there is no element before and after it
it will become decreasing and increasing array

now we find mid value
if mid lie in increasing area < peakElement is in right of mid>
if mid lie in decreasing area < peakElement is in left of mid>

at peakElement <arr[peak-1] < arr[peak] > arr[peak+1]
*/

int peakIndexInMountainArray(vector<int>& arr) {
    int n = arr.size();
    int st = 1, end = n-2; //first and last element cannot be the peakElement
    while(st <= end){
        int mid = st + (end -st)/2;
        if (arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]) return mid;
        if (arr[mid-1] < arr[mid]){ //increasing region
            st = mid + 1;
        }else{ //decreasing region
            end = mid - 1;
        }
    }
    return -1;
}

int main(){
    vector<int> arr = {0,3,8,9,5,2};
    cout << peakIndexInMountainArray(arr) << endl;
    return 0;
}