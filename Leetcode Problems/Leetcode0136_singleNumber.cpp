/*
SINGLE NUMBER
Given a non-empty array of integers nums, every element appears twice except for one.
Find that single one.
You must implement a solution with a linear runtime complexity and use only constant extra space.
*/

#include <iostream>
#include <vector>
using namespace std;

/*
XOR bitwise operator < same return 0,  different return 1 >
n^n = 0, as every digit inbinary will be same
n^0 = n, as if zero zero --> zero and one zero --> one , will return the same number

why do we use here?
as this array contain every element twice except one
means those whocon twice willreturn zero [ n^n --> 0 ]
and that which comes one will return itself [ n^0 --> n ]
*/
int singleNumber(vector<int> &nums){
    int ans = 0;
    //This is a for each loop, ans val store the index value at the index.
    for(int val : nums){
        ans=ans^val; 
        // OR ans ^= val;
    }
    return ans;
}

int main(){
    vector<int> nums = {1,1,2,2,3,3,4,4,5};
    cout << singleNumber(nums) <<endl;

    return 0;
}