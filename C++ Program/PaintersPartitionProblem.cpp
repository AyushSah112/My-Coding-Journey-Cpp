/*
Given are N boards of length of each given in the form of array
and M painters, such that each painter takes 1 unit of time
to pain 1 unit of board
the task is to find the minimum time to paint board 
under the ocnstraint that any painter will only paint
continous section of boards

example: arr = {40, 30, 10, 20}, n = 4, m = 2

first we find the max and min portion of board we can assign to a painter
min = 40 <max in arr>; 
max = 100 <sum of all board length>;
Range = 40,....,50,....60,...70,....100

if we have to use binary search here we need to create a logic
which divides our search space into two parts left and right

Now we create aur binary search
set start and end, then find mid
    now we check if that mid value is possible or not
    if its not possible;
        that means it will take more than mid value
        we must increase the mid value;
        st = mid + 1 
    if its possible;
        that means there is a possiblity there exist a 
        possible mid value less than it
        we must decrease the mid value;
        end = mid - 1

how to check if th emid value is possible or not?
for painter = 1 
we keep on assigning board partition
if it exceed the maxAllowedTime value
we increase the painter number and assign that value to it
we keep on repeating this process
if in the end the count of painter exceed the painters number
it is not possible
else it is possible
*/

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

bool isPossible(vector<int> &arr, int n, int m, int maxAllowedTime){
    int painters = 1, time = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > maxAllowedTime) return false;
        if (time + arr[i] <= maxAllowedTime){
            time += arr[i];
        }else{
            painters++;
            time = arr[i];
        }
    }
    return painters <= m;
}

int minTimeToPaint(vector<int> &arr, int n, int m){
    int sum = 0, maxVal = INT_MIN;
    for(int i = 0; i < n; i++){
        sum += arr[i];
        maxVal = max(maxVal, arr[i]); 
    }
    int st = maxVal, end = sum, ans = -1;
    while(st <= end){
        int mid = st + (end - st)/2 ;
        if (isPossible(arr, n, m, mid)){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    return ans;
}


int main(){
    vector<int> arr = {40,30,10,20};
    int n = 4, m = 2;
    cout << minTimeToPaint(arr, n, m) << endl;
    return 0;
}