/*
SINGLE ELEMENT IN A SORTED ARRAY
You are given a sorted array consisting of only integers where every element 
appears exactly twice, except for one element which appears exactly once.
Return the single element that appears only once.
Your solution must run in O(log n) time and O(1) space.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
every element comes twice
find mid element
if mid element is not equal to [mid-1] and [mid+1]
then that elemment is singleElement

there will be two case 

left and right number of element is <even>
if mid matches with mid-1 element 
that means single element is in left side 
as the remaning number of element will be odd
since each element comes twice, singleElement must be on left
end = mid-1
similarly, if mid matches with mid+1 element
that means single element is in right side
st = mid+1
OR we can use else for right side

left and right number of element is <odd>
if mid matches with mid-1 element
that means single element is in right side
as the remaining number of element will be even
since each element comes twice, singleElement will not be on left
st = mid+1
similarly, if mid matches with mid-1 element
that means single is in left side
end = mid-1
OR we can use else for left side

but how to check if number of element is <even or odd>
if the mid value is even --> left/right is even
if the mid value is odd --> left/right is odd

but if first and last element is singleElement
mid-1 and mid+1 will not be defined 
so, we need to check it manually

but what if array is singleElemenetArray
return that single element

we should first check if the array is single array or not
as nums[1] is not defined for single element array
*/
int singleNonDuplicate(vector<int>& nums) {
    int n = nums.size();
    int st = 0, end = n-1;
    while(st <= end){
        int mid = st + (end - st)/2;

        // Single element array check
        if (n == 1) return nums[0];

        // first and last singleElement check
        if (mid == 0 && nums[0] != nums[1]) return nums[mid];
        if (mid == n-1 && nums[n-2] != nums[n]) return nums[mid];

        // mid element singleElement check
        if (nums[mid-1] != nums[mid] && nums[mid] != nums[mid+1]) return nums[mid];

        if (mid % 2 == 0){ //left/right --> even
            if (nums[mid-1] == nums[mid]){ //Left side
                end = mid-1;
            }else{ //Right side
                st = mid+1;
            }
        }else{ //left/right --> odd
            if (nums[mid-1] == nums[mid]){ //Right side
                st = mid+1;
            }else{ //left side
                end = mid-1;
            }
        }
    }
}

int main(){
    vector<int> nums = {3,3,7,7,10,11,11};
    cout << singleNonDuplicate(nums) << endl;

    return 0;
}