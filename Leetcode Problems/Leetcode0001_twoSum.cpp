/*
PAIR SUM
You are given an array of integers nums and an integer target, 
return indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, 
and you may not use the same element twice.
You can return the answer in any order.
*/

#include <iostream>
#include <vector>

using namespace std;

// by brute force approach
/* run two nested for loop for each index
if the sum of two value results in target value
return the index value
*/
vector<int> twoSum(vector<int> &nums, int target){
    vector <int> ans;
    int n = nums.size();
    for(int i = 0 ; i < n ; i++){
        for (int j = i+1; j < n; j++)
        {
            if(nums[i] + nums[j] == target){
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
        }
        
    }
}

// by brute force approach - Optimised using 2 pointers method
/* this two pointer approaach will only work if its a sorted array
let the sorted array be arrange in ascending order
means smaller element at the starting and the larger element in the end
let i point at the beginning and j at the ending
if the sum is greater than taregt means we need smaller value < j-- >
if the sum is smaller than target means we need greater vAlue < i++ >
if the sum is equal to taregt value return
*/
vector<int> twoSumOptimised(vector<int> &nums, int target){
    vector <int> ans;
    int n = nums.size();
    int i = 0 , j = n-1;
    while(i<j){
        int pairSum = nums[i]+nums[j];
        if (pairSum>target){
            j--;
        }else if (pairSum<target){
            i++;
        }else if (pairSum==target){
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
}

int main(){
    vector <int> nums = {1,2,3,4};
    int target = 7;
    vector <int> ans;

    ans = twoSum(nums, target);
    cout << ans[0] << " , " << ans[1] << endl;

    ans = twoSumOptimised(nums, target);
    cout << ans[0] << " , " << ans[1] << endl;

    return 0;
}
