#include <iostream>
#include <vector>

using namespace std;

// TimeComplexity = (total number of recursion calls) * (work in each call)
// spaceComplexity = (depth OR height of recursion tree) * (memory in each call)

// print number
// f(n) = print "n" <work> + f(n-1)
void printNums(int n){
    // Base case
    if( n == 1 ){
        cout << 1;
        return;
    }
    // work
    cout << n << " ";
    // Calling itself
    printNums(n-1);
} // TC = O(n),  SC = O(n)

// n factorial
int factorial(int n){
    // Base case
    if(n == 0 || n == 1){
        return 1;
    }
    // calling itself
    return n*factorial(n-1);
} // TC = O(n), SC = O(n)

// sum of n number
int sums(int n){
    if(n == 1){
        return 1;
    }
    return n + sums(n-1);
} // TC = O(n), SC = O(n)

// fibonacci series
int fib(int n){
    if(n == 0 || n == 1){
        return n;
    }
    return fib(n-1) + fib(n-2);
} // TC = O(2^n), SC = O(n)

// check if array is sorted
bool isSorted(int arr[], int n){
    if(n == 0, n == 1){
        return true;
    }
    // check if last element is greater than second last term and repeat itself
    return arr[n-1] >= arr[n-2] && isSorted(arr, n-1);
} // TC = O(n), SC = O(n)

// recursion binary search
int binarySearch(int arr[], int target, int st, int end){
    int mid = st + (end - st)/2;
    
    if(st < end) {
        if( arr[mid] == target ) return mid;
    
        if (arr[mid] > target){
            return binarySearch(arr, target, mid+1, end);
        }else if (arr[mid] < target){
            return binarySearch(arr, target, st, mid-1);
        }
    }else{
        return -1;
    }
} // TC = O(logn), SC = O(logn)

// print all subsets
void printSubsets(vector<int>& arr, vector<int> ans, int i){
    if(i == arr.size()){
        for(int val: arr){
            cout << val << " ";
        }
        cout << endl;
        return;
    }
    // include
    ans.push_back(arr[i]);
    printSubsets(arr, ans, i+1);

    // backtracking
    ans.pop_back();

    // exclude
    printSubsets(arr, ans, i+1);
} // TC = O(n * 2^n), SC = O(n)

int main(){

    return 0;
}