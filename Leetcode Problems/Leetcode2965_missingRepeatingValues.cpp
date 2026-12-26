/*
FINDING MISSING AND REPEATING VALUES
You are given a 0-indexed 2D integer matrix grid of size n * n 
with values in the range [1, n2]. Each integer appears exactly once 
except a which appears twice and b which is missing. 
The task is to find the repeating and missing numbers a and b.
Return a 0-indexed integer array ans of size 2 
where ans[0] equals to a and ans[1] equals to b.
*/

#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    vector<int> ans;
    unordered_set<int> s;
    int n = grid.size();
    int a, b;
    int actualSum = 0;
    int expectedSum;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            actualSum += grid[i][j];
            if(s.find(grid[i][j]) != s.end()){
                a = grid[i][j];
                ans.push_back(a);
            }
            s.insert(grid[i][j]);
        }
    }
    expectedSum = (n*n) * ( (n*n) + 1 ) / 2;
    b = expectedSum + a - actualSum;
    ans.push_back(b);
    return ans;
}

int main(){
    vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
    vector<int> ans = findMissingAndRepeatedValues(grid);
    cout << "Repeating value: " << ans[0] << endl;
    cout << "Missing value: " << ans[1] << endl;


    return  0;
}
