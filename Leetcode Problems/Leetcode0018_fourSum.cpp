/*
FOUR SUM
Given an array nums of n integers,
return an array of all the unique quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:

0 <= a, b, c, d < n
a, b, c, and d are distinct.
nums[a] + nums[b] + nums[c] + nums[d] == target
You may return the answer in any order.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<int>> fourSum(vector<int>& nums, int target) {
    vector<vector<int>> ans;
    int n = nums.size();

    sort(nums.begin(), nums.end());

    for(int i= 0; i < n; i++){
        for(int j = i + 1; j < n; ){
            int p = j + 1, q = n - 1;
            while(p < q){
                long long sum = (long long) nums[i] + (long long) nums[j] + (long long) nums[p] + (long long) nums[q];

                if (sum < target){
                    p++;
                }else if (sum > target){
                    q--;
                }else{
                    ans.push_back({nums[i], nums[j], nums[p], nums[q]});
                    p++; q--;

                    while(p<q && nums[p]==nums[p-1]) p++;
                    while(p<q && nums[q]==nums[q+1]) q--;
                }
            }
            j++;
            while(j<n && nums[j]==nums[j-1]) j++;
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {1,2,3,4,5,6,7,8,9};
    int target = 10;
    vector<vector<int>> ans = fourSum(nums, target);
    for(vector<int> val : ans){
        for(int element : val){
            cout << element << " ";
        }
        cout << endl;
    }

    return 0;
}