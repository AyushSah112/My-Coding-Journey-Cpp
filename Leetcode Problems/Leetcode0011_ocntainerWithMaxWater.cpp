/*
CONTAINER WITH THE MOST WATER
You are given an integer array height of length n. 
There are n vertical lines drawn such that 
the two endpoints of the ith line are (i, 0) and (i, height[i]).
Find two lines that together with the x-axis form a container, 
such that the container contains the most water.
Return the maximum amount of water a container can store.
Notice that you may not slant the container.
*/

#include <iostream>
#include <climits>
#include <vector>

using namespace std;

/*
area depend on factor length and breadth
here breadth is the distance between two height 
and length is th minn of the two height
*/

//Brute force method
/*
run two for loop to find every possible area and asign the one with maximum height
as maxHeight
*/
int maxArea(vector<int>& height) {
    int maxWater = INT_MIN;
    for(int i = 0; i < height.size(); i++){
        for(int j = i+1; j < height.size(); j++){
            int length = min(height[i],height[j]);
            int breadth = j-i;
            int area = length*breadth;
            maxWater = max(maxWater, area);
        }
    }
    return maxWater;
}

// 2-Pointer Approach
/*
here we set two pointer 
<not real pointer just a variable which tell index in array/Vector>
but which pointer to shift and when?
we shift that pointer whose height is smaller
as shifting the taller pointer will not the height of area which is
min of two height instead it may decrease the height further
*/
int maxAreaOptimised(vector<int>& height){
    int s = 0, e = height.size() - 1;
    int maxWater = INT_MIN;
    while(s < e){
        int length = min(height[s],height[e]);
        int width = e - s;
        int area = length*width;
        maxWater = max(maxWater, area);

        if(height[s]<height[e]) s++;
        else e--;
        // OR height[s] < height[e] ? s++; e--;
    }
    return maxWater;
}

int main(){
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    cout << maxArea(height) << endl;
    cout << maxAreaOptimised(height) << endl;
}