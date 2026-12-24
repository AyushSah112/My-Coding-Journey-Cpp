/*
SEARCH IN A 2D MATRIX
You are given an m x n integer matrix matrix with the following two properties:

Each row is sorted in non-decreasing order.
The first integer of each row is greater than the last integer of the previous row.
Given an integer target, return true if target is in matrix or false otherwise.

You must write a solution in O(log(m * n)) time complexity.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
this function check if the target element is present inside midRow
*/
bool searchInRow(vector<vector<int>> matrix, int target, int midRow){
    int n = matrix[midRow].size();
    int st = 0, end = n-1;
    while( st <= end ){
        int mid = st + (end - st)/2;
        if(target == matrix[midRow][mid]){
            return true;
        }else if(target > matrix[midRow][mid]){
            st = mid + 1;
        }else if(target < matrix[midRow][mid]){
            end = mid -1;
        }
    }
    return false;
}

/*
we use m and n to denote rows and columns respectively
using binary search to find in which row is our target present
since each row is in non-decresing order
that means either next number is same or greater than previous
andd also first element of next row is greater than last element of previous row
that menas whole matrix is in incresing order
we first search the row in our target lies
by decreasing row if our target value is less than the first element < lowest >
and increasing row if the target value is greater than the last element < greatest >
if we found the row in which our taregt lie we further search into it <midRow>
by biary search
*/
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size(), n = matrix[0].size(); // m = rows, n = columns

    int stRow = 0, endRow = m-1;
    while(stRow <= endRow){
        int midRow = stRow + (endRow - stRow)/2;
        if(target <= matrix[midRow][n-1] && target >= matrix[midRow][0]){
            return searchInRow(matrix, target, midRow);
        }else if (target > matrix[midRow][n-1]){
            stRow = midRow + 1; //right --> down
        }else if (target < matrix[midRow][0]){
            endRow = midRow - 1; // left --> up
        }
    }
    return false;
}

int main(){
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    int target = 5;
    cout << searchMatrix(matrix, target) << endl;

    return 0;
}