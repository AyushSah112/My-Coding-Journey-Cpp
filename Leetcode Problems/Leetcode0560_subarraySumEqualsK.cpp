/*
SUBARRAY SUMS EQUALS K
Given an array of integers nums and an integer k, 
return the total number of subarrays whose sum equals to k.

A subarray is a contiguous non-empty sequence of elements within an array.
*/

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

/*
brute force approach
find sum of all subarray 
if subArraySum == sum --> count++
*/
int subarraySum(vector<int>& nums, int k) {
    int n = nums.size();
    int count = 0;
    for(int i = 0; i < n; i++){
        int sum = 0;
        for(int j = i; j < n; j++){
            sum += nums[j];
            if(sum == k) count++;
        }
    }
    return count;
}

/*
optimized

prefixSum[j]-prefixSum[i-1]=k
can be written as:
prefixSum[i-1]=prefixSum[j]-k

First, we calculate the prefix sum of the array.
   prefixSum[i] = prefixSum[i-1] + nums[i]
We use an unordered_map to store the frequency of previously encountered prefix sums.
For every prefixSum[j], we calculate: val = prefixSum[j] - k
We check whether val exists in the map.
If val exists, it means there are previous prefix sums that can form subarrays having sum equal to k.
We add the frequency of val to count.
If prefixSum[j] itself equals k, we increment count because the subarray starts from index 0.
Finally, we update the frequency of current prefix sum in the map.
*/
int subarraySumOptimised(vector<int>& nums, int k) {
    int n = nums.size();
    int count = 0;
    vector<int> prefixSum(n,0);

    prefixSum[0] = nums[0];
    for(int i = 1; i < n; i++){
        prefixSum[i] = prefixSum[i-1] + nums[i];
    }
    unordered_map<int,int> m;
    for(int j = 0; j < n; j++){
        if (prefixSum[j] == k) count++;

        int val = prefixSum[j] - k;
        if(m.find(val) != m.end()){
            count += m[val];
        }
        if(m.find(prefixSum[j]) == m.end()){
            m[prefixSum[j]] = 0;
        }
        m[prefixSum[j]]++;
    }
    return count;
}

int main(){
    vector<int> nums = {9,4,20,3,10,5};
    int target = 33;
    cout << subarraySum(nums, target) << endl;
    cout << subarraySumOptimised(nums, target) << endl;

    return 0;
}