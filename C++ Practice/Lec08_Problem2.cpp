//write a function to swap a max and min in a array

#include <iostream>
#include <climits>
using namespace std;

int swapMaxMin(int array[],int size){
    int minimum,maximum,minIndex,maxIndex;
    minimum=INT_MAX;
    maximum=INT_MIN;
    minIndex=0;
    maxIndex=0;
    for (int i = 0; i < size; i++){
        if (minimum>array[i]){
            minimum=array[i];
            minIndex=i;
        }
    }
    for (int j = 0; j < size; j++){
        if (maximum<array[j]){
            maximum=array[j];
            maxIndex=j;
        }
    }
    swap(array[minIndex],array[maxIndex]);
}

int main(){
    int array[]={1,2,4,3,56};
    int size=sizeof(array)/sizeof(int);
    swapMaxMin(array,size);

    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }

    return 0;
}