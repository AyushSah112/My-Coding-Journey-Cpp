/*
SPIRAL MATRIX
Given an m x n matrix, return all elements of the matrix in spiral order.
*/

#include <iostream>
#include <vector>

using namespace std;

/*
to print elements in a spiral order, 
first we need to print the outermost boundary then we inner
to print outermost boundary
we initialize coodinate of corner element
srow = 0, erow = m-1, scol = 0, ecol = n-1

1   2   3   4   --> top
5   6   7   8   
9   10  11  12
13  14  15  16  --> bottom
^           ^
left        right

to print top <row constant>
using for loop from scol to ecol

to print right <column constant>
using for loop from srow+1 to erow

to print bottom <row constant>
using for loop from ecol-1 to scol

to print left <column constant>
using for loop from erow-1 to srow+1

shift srow >> srow++
shift erow << erow--
shift scol >> scol++
shift ecol << ecol--

repeat this process till srow<=erow and scol<=ecol

but there is a problem
if its a odd matrix 
for srow==erow or scol==ecol
the element will be printed twice
so we need to add a check for bottom and left loop

*/
vector<int> spiralOrder(vector<vector<int>>& matrix) {
    int m = matrix.size(), n = matrix[0].size();

    int srow = 0, erow = m-1, scol = 0, ecol = n-1;
    vector<int> ans;

    while(srow <= erow && scol <= ecol){
        //top
        for(int j = scol; j <= ecol; j++){
            ans.push_back(matrix[srow][j]);
        }
        //right
        for(int i = srow+1; i <= erow; i++){
            ans.push_back(matrix[i][ecol]);
        }
        //bottom
        for(int j = ecol -1; j >= scol; j--){
            if(srow == erow) break;
            ans.push_back(matrix[erow][j]);
        }
        //left
        for(int i = erow-1; i >= srow+1; i--){
            if(scol == ecol) break;
            ans.push_back(matrix[i][scol]);
        }
        srow++;  erow--; scol++; ecol--;
    }
    return ans;
}

int main(){
    vector<vector<int>> matrix = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    vector<int> ans = spiralOrder(matrix);

    for(int i: ans){
        cout << i << " ";
    }

    return 0;
}