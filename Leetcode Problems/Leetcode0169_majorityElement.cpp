/*
MAJORITY ELEMENT
Given an array nums of size n, return the majority element.
The majority element is the element that appears more than ⌊n / 2⌋ times.
You may assume that the majority element always exists in the array.
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

//Brute force method
/* for each element we run a respectve loop
if the frequency is more than n/2 i.e. it appears
more than half time
we declare it majorityElement
*/
int majorityElement(vector<int>& nums){
    int n = nums.size();
    for (int val: nums)
    {
        int freq = 0;
        for(int el: nums){
            if (val == el){
                freq++;
            }
        }
        if(freq > n/2){
            return val;
        }
    }
    return -1;
}

//Brute force Optimised
/* first we sort the array maually or in-built function
we assume the first element is the majorityElement
now starting with index 1 and frequency = 1 we check
if the previous element is equal to current element
if its equal to previous element we [freq++]
and check if its greater than half the size of the array
else we reset the freq to 1 and current element to new majorityElement
and check if its greater than half the size of the array

finally return the majorityELement
*/
int majorityElementOptimised(vector<int>& nums){
    int n = nums.size();

    //first sort the vector
    sort(nums.begin(), nums.end());

    /* sorting the array
    for(int i = 0; i < n -1 ; i++){
        for (int j = 0; j < n-i-1; j++)
        {
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
    */

    int freq = 1, ans = nums[0];
    for (int i = 1; i < n; i++)
    {
        if(nums[i]==nums[i-1]){
            freq++;
        }else{
            freq = 1;
            ans = nums[i];
        }

        if(freq > n/2){
            return ans; 
        }
    }
    return ans;
}

//Moore's Voting Algorithm
/* think of it like voting
if two different votes meet they cancel each other 
but the true majorityElement remains because it appears more than
half the element in the element
we asssign one element to be the majorityElement
if the current element is equal to majority element we [freq++]
if the current element is different to majority element we [freq--]
if freq = 0, reset the majorityElement to current element and freq = 1
lastly we check if that majorityElement truly appears more than half the element
as they can appear and tie (eg {1,1,1,2,3,3})
*/
int majorityElementMooreVotingAlgorithm(vector<int>& nums){
    int freq =0 , ans = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        if (freq ==0){
            ans = nums[i];
        }
        if (ans == nums[i]){
            freq++;
        }else{
            freq--;
        }
    }
    int count = 0;
    for (int val: nums)
    {
        if(val == ans){
            count++;
        }
    }
    if(count>n/2){
        return ans;
    }else{
        return -1;
    }
}

/* here Optimised sorts the array before Moore even start 
but moore can even work in unsorted array so that's not problem
*/
int main(){
    vector <int> nums = {1,2,2,2,1};
    cout << majorityElement(nums) << endl;
    cout << majorityElementOptimised(nums) << endl;
    cout << majorityElementMooreVotingAlgorithm(nums) << endl;

    return 0;
}
