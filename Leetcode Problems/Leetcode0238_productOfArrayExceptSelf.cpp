/*
PRODUCT OF ARRAY EXCEPT SELF
Given an integer array nums, return an array answer such that 
answer[i] is equal to the product of all the elements of nums except nums[i].
The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
You must write an algorithm that runs in O(n) time and 
without using the division operation.
 */

 #include <iostream>
#include <vector>

 using namespace std;

 //Brute force approach
 /*
 run two for loop
 return the product of every element but 
 stop if index of both becomes same
 */
vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> ans;
    for(int i = 0; i < nums.size(); i++){
        int product = 1;
        for(int j = 0; j < nums.size(); j++){
            if(i != j){
                product *= nums[j];
            }
        }
        ans.push_back(product);
    }
    return ans;
}

//Prefix and Suffix Approach
/*
we will create two vector named prefix and suffix
prefix will store the product of all element left or before the index i
suffix will store the product of all element right or after the index i
if there is no element before and after we will return 1
after thiswe will multiply the respective index of prefix and suffix
this will give us the product of all element 
i.e. left and right of the index i except that index i
*/
vector<int> productExceptSelfOptimised(vector<int>& nums) {
    int n = nums.size();
    vector<int> prefix(n,1);
    prefix[0] = 1;
    for(int i = 1; i < n; i++){
        prefix[i] = prefix[i-1]*nums[i-1];
    }

    vector<int> suffix(n,1);
    suffix[n-1] = 1;
    for(int i = n-2; i >= 0; i--){
        suffix[i] = suffix[i+1]*nums[i+1];
    }

    vector<int> ans(n,1);
    for(int i = 0; i < n; i++){
        ans[i] = prefix[i]*suffix[i];
    }

    return ans;
}
// most optimised 
/*
we will not create another prfix and suffix
instead we will update the our ans vector only 
by first adding the prefix
and then multiply the respective index with suitable suffix
but after prefix process ans will be update if we use the same for suffix
we will get wrong out put
for that we use nums vector 
decreasing the space complexity
*/
vector<int> productExceptSelfMostOptimised(vector<int>& nums) {
    int n = nums.size();
    vector<int> ans(n,1);

    //prefix
    for(int i = 1; i < n; i++){
        ans[i] = ans[i-1]*nums[i-1];
    }
    //suffix
    int suffix = 1;
    for(int i = n-2; i>=0; i--){
        suffix *= nums[i+1];
        ans[i] *= suffix;
    }

    return ans;
}

int main(){
    vector<int> nums = {1,2,3,4};

    vector<int> result1 = productExceptSelf(nums);
    for(int k: result1){
        cout << k << " ";
    }
    cout << endl;
    
    vector<int> result2 = productExceptSelfOptimised(nums);
    for(int k: result2){
        cout << k << " ";
    }
    cout << endl;

    vector<int> result3 = productExceptSelfMostOptimised(nums);
    for(int k: result3){
        cout << k << " ";
    }
    cout << endl;

    return 0;
}