/*
THREE SUM

Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] 
such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.
Notice that the solution set must not contain duplicate triplets.
*/

#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

/*
we run 3 loop nested to each other 
ans check each combination whether the sum equals to zero
if there sums euals to zero we create of these triplet and sort them
by sorting we can make duplicate triplets identical in representation.
for duplicate triplet we check each triplet, we use set to track existing triplet
if there is already a triplet present we ignore the present the triplet
if the output is <s.end> it means there is no value present 
we add the triplet in set and add also to the answer
*/
vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> ans;
    set<vector<int>> s;
    int n = nums.size();
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            for(int k = j + 1; k < n; k++){
                if(nums[i] + nums[j] + nums[k] == 0){
                    vector<int> triplet = {nums[i], nums[j], nums[k]};
                    sort(triplet.begin(), triplet.end());
                    if(s.find(triplet) == s.end()){
                        s.insert(triplet);
                        ans.push_back(triplet);
                    }

                }

            }
        }
    }
    return ans;
}

/*
using hashing
we assign first element <nums[i]>
a + b + c = 0
b + c = -a = target < target becomes -nums[i]>
c = target - b <here b = nums[j]>
means we only need to find c with nums[i] and nums[j] already known
if c is found we add triplet in uniqueTriplet <nums[i], nums[j], nums[k]> after sorting
since return type is vector we add set value in int vector ans
return ans
*/
vector<vector<int>> threeSumHashing(vector<int>& nums) {
    int n = nums.size();
    set<vector<int>> uniqueTriplet;

    for(int i = 0; i < n; i++){
        int target = -nums[i];
        set<int> s;
        for(int j = i +1; j < n; j++){
            int third = target - nums[j];
            if(s.find(third) != s.end()){
                vector<int> triplet = {nums[i], nums[j], third};
                sort(triplet.begin(), triplet.end());
                uniqueTriplet.insert(triplet);
            }
            s.insert(nums[j]);
        }
    }
    vector<vector<int>> ans(uniqueTriplet.begin(), uniqueTriplet.end());
    return ans;
}

/*
two pointer approach
we must sort <nums>
we assign frist element <nums[i]> 
and <j> and <k> to the ends in remaining array
if sum is greater than 0 --> k--
if sum is smaller than 0 --> j++
if triplet is found,
we add triplet in ans then shift j & k
to skip the duplicate value of j and k we use this 
if the previous value of j and k same we shift to remove the duplicate value
< while(j < k && nums[j] == nums[j-1]) j++; >
< while(j < k && nums[k] == nums[k+1]) k--; >
*/
vector<vector<int>> threeSumPointer(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    int n = nums.size();
    vector<vector<int>> ans;
    for(int i = 0; i < n; i++){
        if(i > 0 && nums[i] == nums[i-1]) continue;

        int j= i+1, k=n-1;
        while(j < k){
            int sum = nums[i] + nums[j] + nums[k];
            if(sum < 0){
                j++;
            }else if (sum > 0){
                k--;
            }else{
                ans.push_back({nums[i], nums[j], nums[k]});
                j++; k--;

                while(j < k && nums[j] == nums[j-1]) j++;
                while(j < k && nums[k] == nums[k+1]) k--;
            }
        }
    }
    return ans;
}

int main(){
    vector<int> nums1 = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans1 = threeSum(nums1);
    for(vector<int> list : ans1){
        for(int i : list){
            cout << i << " ";
        }
        cout << endl;
    }

    vector<int> nums2 = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans2 = threeSumHashing(nums2);
    for(vector<int> list : ans2){
        for(int i : list){
            cout << i << " ";
        }
        cout << endl;
    }
    
    vector<int> nums3 = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans3 = threeSumPointer(nums3);
    for(vector<int> list : ans3){
        for(int i : list){
            cout << i << " ";
        }
        cout << endl;
    }

    return 0;
}