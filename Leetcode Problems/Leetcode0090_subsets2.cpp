/*
SUBSETS II
Given an integer array nums that may contain duplicates, 
return all possible subsets (the power set).
The solution set must not contain duplicate subsets.
 Return the solution in any order.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void getAllSubsets(vector<int>& nums, vector<int>& ans, int i, vector<vector<int>>& allSubsets){
    if(i == nums.size()){
        allSubsets.push_back(ans);
        return;
    }
    //include
    ans.push_back(nums[i]);
    getAllSubsets(nums, ans, i+1, allSubsets);

    //backtracking
    ans.pop_back();

    //skipping duplicate
    int idx = i + 1;
    while(idx < nums.size() && nums[idx] == nums[idx - 1]) idx++;

    //exclude
    getAllSubsets(nums, ans, idx, allSubsets);
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    vector<vector<int>> allSubsets;
    vector<int> ans;

    getAllSubsets(nums, ans, 0, allSubsets);

    return allSubsets;
}

int main(){
    vector<int> nums = {1,2,2};
    vector<vector<int>> ans = subsetsWithDup(nums);
    
    for(vector<int> val : ans){
        for(int element : val){
            cout << element << " ";
        }
        cout << endl;
    }

    return 0;
}