/*
assign C cow to N stalls such that minimum distance between them is largest possible
return largest minimum distance

example: arr = {1,2,8,4,9}  <-- position of the stall, N = 5, C = 3

minimum distance between two stall = 1 <min distane between two cows is always Equals to 1> 
maximum distance between two stall = 8 < largestInArray - lowestInArray>

our answer lie between min and max value
range = 1,2,3,4,5,6,7,8

find mid
check if mid is posssible or not
if mid is not possible
    we cannot place our such that min distance between them is mid
    that means we need to decrease the mid value because there always exist 
    a way such that distane between two cows was smaller than mid
    we need to move left
    end = mid - 1

if mid is possible
    that mid is a possible answer so we store it in a variable
    but there is a possiblity of larger min distance so we increase the mid value
    we need to move right
    st = mid + 1
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool isPossible(vector<int>& arr, int N, int C, int minAllowedDistance){ 
    //here miid is the maxAllowedDistance
    int cows = 1;
    int lastStallPosition = arr[0];
    for(int i = 1; i < N; i++){
        if (arr[i] - lastStallPosition >= minAllowedDistance){
            cows++;
            lastStallPosition = arr[i];
        }
        if(cows == C) return true;
    }
    return false;
}

int getDistance(vector<int>& arr, int N, int C){
    sort(arr.begin(), arr.end());
    int st =1, end = arr[N-1] - arr[0], ans = -1;
    while(st<=end){
        int mid = st + (end - st) / 2;
        if(isPossible(arr,N,C,mid)){ // Right
            ans = mid;
            st = mid + 1;
        }else{ // Left
            end = mid - 1;
        }
    }
    return ans;
}

int main(){
    int N = 5, C = 3;
    vector<int> arr = {1,2,8,4,9};
    cout << getDistance(arr,N,C) << endl;

    return 0;
}