/*
MERGE TWO SORTED ARRAY
You are given two integer arrays nums1 and nums2, sorted in non-decreasing order, 
and two integers m and n, representing the number of elements in nums1 and nums2 
respectively.
Merge nums1 and nums2 into a single array sorted in non-decreasing order.
The final sorted array should not be returned by the function, 
but instead be stored inside the array nums1. To accommodate this, 
nums1 has a length of m + n, where the first m elements denote the elements 
that should be merged, and the last n elements are set to 0 and should be ignored. 
nums2 has a length of n.

Example 1:
Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
Output: [1,2,2,3,5,6]
*/

#include <iostream>
#include <vector>

using namespace std;

/*
Here we have two sorted arrays, nums1 and nums2.
We need to merge them into nums1 in sorted order.

We use 3 pointers:
i points to the last valid element of nums1.
j points to the last element of nums2.
idx points to the last available position in nums1.

We start merging from the end so that we don't overwrite the existing elements of nums1.

We compare nums1[i] and nums2[j] and place the greater element at nums1[idx].
If nums1[i] is greater, we place it at idx and decrement both i and idx.
Otherwise, we place nums2[j] at idx and decrement both j and idx.

We repeat this process until one of the arrays has no remaining elements.

If nums2 still has elements, we copy them into nums1 because they are smaller 
than the remaining elements of nums1.

We don't need to copy the remaining elements of
nums1 because they are already at their correct positions.
*/
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int idx = m+n-1, i = m-1, j = n-1;
    while(i >= 0 && j >=0){
        if(nums1[i] > nums2[j]){
            nums1[idx] = nums1[i];
            idx--;
            i--;
        }else{
            nums1[idx] = nums2[j];
            idx--;
            j--;
        }
    }
    while(j >= 0){
        nums1[idx] = nums2[j];
        idx--;
        j--;
    }
}

int main(){
    vector<int> arr1 = {1,2,3,0,0,0};
    vector<int> arr2 = {2,5,6};
    int m = 3, n = 3;

    merge(arr1, m, arr2, n);
    for(int i: arr1){
        cout << i << " ";
    }


    return 0;
}