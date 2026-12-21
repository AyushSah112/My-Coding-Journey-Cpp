/*
SORTING COLOR
You are given an array nums with n objects colored red, white, or blue, 
sort them in-place so that objects of the same color are adjacent, 
with the colors in the order red, white, and blue.
We will use the integers 0, 1, and 2 to represent the color 
red, white, and blue, respectively.
You must solve this problem without using the library's sort function.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
run a loop to count the number of 0s, 1s, 2s
tyhen overwrite the array with that number of 0s,1s, 2s
*/
void sortColors(vector<int>& nums) {
    int n = nums.size();
    int count0 = 0, count1 = 0, count2 = 0;
    for(int i = 0; i < n; i++){
        if(nums[i] == 0) count0++;
        else if(nums[i] == 1) count1++;
        else if(nums[i] == 2) count2++;
    }
    int idx = 0;
    for(int i = 0; i < count0; i++){
        nums[idx] = 0;
        idx++;
    }
    for(int i = 0; i < count1; i++){
        nums[idx] = 1;
        idx++;
    }
    for(int i = 0; i < count2; i++){
        nums[idx] = 2;
        idx++;
    }
}

// Dutch National Flag Algorithm
/*
we will use 3 pointers <low, mid, high>
our vision is we will divide the array as:
0 <from 0 to low-1>
1 <from low to mid-1>
2 <from high+1 to n-1>

<from mid to high> we arrange unsorted array

0 0 0 0     1 1 1       <u n s o r t e d>       2 2 2 
^     ^     ^   ^       ^               ^       ^    ^
0    L-1    L  M-1      M               H      H+1  n-1

initialy mid = 0 and high = n-1
as we move ahead we shift mid to right >> and high to left <<
if mid == high;  that means our array has been sorted

from start we have low and mid coinside at index 0
mid = 0, high = n-1, low = 0;

now we check the element at mid
If arr[mid] == 0:
    We swap arr[mid] with arr[low].
    Then we shift both mid and low towards right >>
    because 0 belongs to the first part.

If arr[mid] == 1:
    We just shift mid towards right >>
    because 1 already belongs to the middle part.

If arr[mid] == 2:
    We swap arr[mid] with arr[high].
    Then we shift high towards left <<
    but we do not shift mid because we don't know
    what element came from the high position.

repeat this process till mid <= high

At this point, the unsorted part becomes empty
and our array is sorted.
*/
void sortColorsOptimised(vector<int>& nums){
    int mid = 0, low = 0, high = nums.size()-1;

    while(mid <= high){
        if(nums[mid] == 0){
            swap(nums[low], nums[mid]);
            mid++;
            low++;
        }else if(nums[mid] == 1){
            mid++;
        }else if(nums[mid] == 2){
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}

int main(){
    vector<int> arr1 = {2,0,2,1,1,0,1,2,0,0};
    sortColors(arr1);
    for(int i: arr1){
        cout << i << " " ;
    }
    cout << endl;

    vector<int> arr2 = {2,0,2,1,1,0,1,2,0,0};
    sortColorsOptimised(arr2);
    for(int i: arr2){
        cout << i << " " ;
    }
    cout << endl;

    return 0;
}