/*
SEARCH IN A 2D MATRIX
Write an efficient algorithm that searches for a value target in an m x n integer matrix matrix. 

This matrix has the following properties:
Integers in each row are sorted in ascending from left to right.
Integers in each column are sorted in ascending from top to bottom.
*/

#include <iostream>
#include <vector>

using namespace std;


/*
in this matrix element is in increasing order in both row and column
so the (0,0) element is the lowest <1> and (m-1 , n-1) element is the greatest <30>
to apply binary search we need to find mid value
for that we will use either corner of the matrix
because left is lower and down is greater element for upper middle cell <15>
and right is greater and up is lower element for lower middle cell <18>
1   4   7   11  15 
2   5   8   12  19
3   6   9   16  22
10  13  14  17  24 
18  21  23  26  30

here we will row and column and 15 or 18 as middle value
if the target is less than mid value we decrease column
if the target is greater than mid value we increase row
if target is euqal to mid we return true 
else false
*/
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size(), n = matrix[0].size();
    int r = 0, c = n-1;
    while(c >= 0 && r < m){
        if( target == matrix[r][c]){
            return true;
        }else if(target < matrix[r][c]){
            c--;
        }else if(target > matrix[r][c]){
            r++;
        }
    }
    return false;
}

int main(){
    vector<vector<int>> matrix = {{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
    int target = 16;

    /* can be written like this
    vector<vector<int>> matrix2 = {
        {1,4,7,11,15},
        {2,5,8,12,19},
        {3,6,9,16,22},
        {10,13,14,17,24},
        {18,21,23,26,30}
    };
    */

    cout << searchMatrix(matrix , target) << endl;

    return 0;
}