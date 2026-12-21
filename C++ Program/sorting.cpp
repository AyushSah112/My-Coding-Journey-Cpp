#include <iostream>
#include <vector>
#include <algorithm>



using namespace std;

/*
Bubble Sort:
Here we compare adjacent elements and swap them if
the current element is greater than the next element.

We run the outer loop for n-1 passes because after every
pass the largest unsorted element reaches its correct
position at the end of the array.

The inner loop compares adjacent elements but ignores
the already sorted elements after each pass.

We use a boolean variable isSwap to check whether any
swapping occurred in the current pass.

If no swapping occurs, it means the array is already
sorted, so we break out of the loop to avoid unnecessary
iterations.

Finally, we return the sorted vector.
*/
vector<int> bubbleSort(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n-1; i++){
        bool isSwap = false;
        for(int j = 0; j < n - i -1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){
            return {};
        }
    }
    return arr;
}

/*
Selection Sort:
Here we find the smallest element from the unsorted
part of the array and place it at its correct position.

We assume the current index i contains the smallest
element and store its index in smallestIdx.

Then we traverse the remaining unsorted part of the
array using the inner loop and update smallestIdx
whenever we find a smaller element.

After finding the smallest element, we swap it with
the element at index i.

With every pass, one element gets placed at its
correct position, so the unsorted part keeps decreasing.

Finally, we return the sorted vector.
*/
vector<int> selectionSort(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        int smallestIdx = i;
        for(int j = i+1; j < n; j++){
            if(arr[j] < arr[smallestIdx]){
                smallestIdx = j;
            }
            swap(arr[i], arr[smallestIdx]);
        }
    }
    return arr;
}

/*
Insertion Sort:
Here we take one element at a time and place it at
its correct position in the sorted part of the array.

We start the outer loop from index 1 because the first
element is already considered sorted.

We store the current element in a variable and compare
it with the elements before it.

If the previous element is greater than current, we
shift that element one position to the right.

We keep shifting elements until we find an element
smaller than or equal to current, or reach the beginning
of the array.

Then we place current at the position just after prev.

With every pass, the sorted part of the array increases
by one element.

Finally, we return the sorted vector.
*/
vector<int> insertionSort(vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        int current = arr[i];
        int prev = i-1;
        while(prev >= 0 && arr[prev] > current){
            arr[prev-1] = arr[prev];
            prev--;
        }
        arr[prev+1] = current;
    }
    return arr;
}

int main(){
    vector<int> arr1 = {4,1,5,2,3};
    bubbleSort(arr1);
    for(int i: arr1){
        cout << i << " ";
    }
    cout << endl;
    
    vector<int> arr2 = {4,1,5,2,3};
    bubbleSort(arr2);
    for(int i: arr2){
        cout << i << " ";
    }
    cout << endl;

    vector<int> arr3 = {4,1,5,2,3};
    bubbleSort(arr3);
    for(int i: arr3){
        cout << i << " ";
    }
    cout << endl;


    return 0;
}