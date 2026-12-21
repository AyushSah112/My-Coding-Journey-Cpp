/*
NEXT PERMUTATION

A permutation of an array of integers is an arrangement of its members 
into a sequence or linear order.

For example, for arr = [1, 2, 3], 
the following are all the permutations of arr: 
[1, 2, 3], [1, 3, 2], [2, 1, 3], [2, 3, 1], [3, 1, 2], [3, 2, 1].
The next permutation of an array of integers is the next lexicographically 
greater permutation of its integer. More formally, if all the permutations
of the array are sorted in one container according to their lexicographical order, 
then the next permutation of that array 
is the permutation that follows it in the sorted container. 
If such arrangement is not possible, the array must be rearranged as the 
lowest possible order (i.e., sorted in ascending order).

a = {1,2,3} return lexicographically next; // 1 3 2


a = 1,2,3,5,4
here pivot is 3
next permutation = 1,2,4,3,5

when we cannot find pivot
a = 3,2,1
here we cannot find pivot
so we reverse the whole array to get the next permutation
next permutation = 1,2,3
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*
Our aim is to find the next lexicographically greater
permutation of the given array.

First, we traverse from right to left and find the first
element which is smaller than the element next to it.
We call this element the pivot.

This pivot tells us where we can make the next permutation
slightly greater than the current one.

Now we traverse from the right side and find the first
element greater than the pivot.

We swap these two elements so that our permutation
becomes greater than the original one.

After swapping, we reverse the part after the pivot
because that part is in descending order and we need
the smallest possible arrangement.

If we cannot find any pivot, it means the entire array
is in descending order, so we reverse the whole array
to get the first permutation.
*/
void nextPermutation(vector<int>& nums) {
    int n = nums.size();

    //finding pivot
    int pivot = -1;
    for(int i = n-2; i >= 0; i--){
        if(nums[i] < nums[i+1]){
            pivot = i;
            break;
        }
    }
    //if no pivot found reverse the array
    if(pivot == -1){
        reverse(nums.begin(),nums.end());
        return;
    }

    //after finding pivot we swap to its next greater number
    //finding its next greater number
    for(int i = n-1; i >= 0; i--){
        if(nums[i] > nums[pivot]){
            swap(nums[pivot], nums[i]);
            break;
        }
    }

    //now we reverse the array after pivot index
    // reverse(nums.begin()+pivot+1,nums.end());
    int i = pivot +1, j = n-1;
    while(i<=j){
        swap(nums[i], nums[j]);
        i++;
        j--;
    }
}

int main(){
    vector<int> arr = {1,2,3,5,4};
    nextPermutation(arr);

    for(int i: arr){
        cout << i << " ";
    }

    return 0;
}