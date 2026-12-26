/*
FIND DUPLICATE
Given an array of integers nums containing n + 1 integers 
where each integer is in the range [1, n] inclusive.

There is only one repeated number in nums, return this repeated number.

You must solve the problem without modifying the array nums and 
using only constant extra space.
*/

#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

/*
using unordered_set
*/
int findDuplicate(vector<int>& nums) {
    unordered_set<int> s;
    for(int val: nums){
        if(s.find(val) != s.end()){
            return val;
        }
        s.insert(val);
    }
    return -1;
}

/*
using slow and fast pointer <linked list reference>
imageine array as a linked list 
index as nodes
element as next nodes
arr = {3,1,3,4,2}

0 --> 3 --> 4 --> 2
      ^___________|
          <cycle>

here 3 is duplicate becasue its being pointed by two element

assign first element nums[0] to both slow and fast variable
increase the slow value by 1 and fast value by 1 
keep on increasing until slow == fast satisfy
which tell us this is also a cycle
now reset the slow value to nums[0]
now increase the slow by 1 and fast by 1 
element where they will meet will be the duplicate element
which is pointed by two index 
*/
int findDuplicateOptimised(vector<int>& nums) {
    int slow = nums[0], fast = nums[0];

    do {
        slow = nums[slow]; // +1
        fast = nums[nums[fast]]; //+2
    }while ( slow != fast);

    slow = nums[0];

    while (slow != fast){
        slow = nums[slow]; //+1
        fast = nums[fast]; //+2
    }
    return slow;
}


int main(){
    vector<int> arr = {3,1,3,4,2};
    cout << findDuplicate(arr) << endl;
    cout << findDuplicateOptimised(arr) << endl;

    return 0;
}