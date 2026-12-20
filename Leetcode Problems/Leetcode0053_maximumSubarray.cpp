/*
MAXIMUM SUBARRAY
Given an integer array nums, find the subarray with the largest sum, and return its sum.
*/

#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>

using namespace std;

// by brute force approach
/*Calculate the sum of every subarray possible 
and compare it with maxSum variable 
if its greater than maxSum it becomes new maxSum
*/
int maxSubarray(vector<int> &nums){
    int n = nums.size();
    int maxSum = INT_MIN;

    for (int start = 0; start < n; start++)
    {
        int currentSum = 0;
        for (int end = start; end < n; end++)
        {
            currentSum += nums[end];
            maxSum = max(maxSum, currentSum);
        }
    }
    return maxSum;
}

// by kadane's ALgorithm 
/* we start with currSum = 0 and maxSum = INT_MIN
currSum indicates the sum of element from one index to another
start with adding first element to currSum 
if currSum is greater than maxSum it becomes new maxSum 
now if currSum is negative means it will only reduce the sum value
till that index. that's why we reset currSum to 0 if it becoems negative
and the next element of array becomes the first element of currSum

why is maxSUm before if condition?
because if the array contains onl negative number
currSum will always be negation if the <if condition> is written first 
it will always be resets to zero and the maxSum will remains zero 
which is wrong as it should be lowest magnitue negaitve value
*/
int maxSubarrayKadane(vector<int> &nums){
    int currentSum = 0;
    int maxSum = INT_MIN;

    for(int val: nums){
        currentSum = currentSum + val;
        maxSum = max(maxSum, currentSum);
        if(currentSum < 0){
            currentSum = 0;
        }
    }
    return maxSum;
}

int main(){
    vector<int> nums = {1,2,-1,-2,3,4};
    cout<< maxSubarray(nums) <<endl;
    cout<< maxSubarrayKadane(nums) <<endl;

    return 0;
}
