//write a program to print all the unique value of an array

#include <iostream>
using namespace std;

bool uniqueElement(int array[], int size){
    for (int i = 0; i < size; i++){
        bool checker=true;
        for (int j = 0; j < i; j++){
            if (array[i]==array[j]){
                checker=false;
                break;
            }
        }
        if (checker==true){
            cout<<array[i]<<" ";
        }
    }
}

int main(){
    int arr[]={1,1,2,2,2,3,4,5,5,6,6};
    int size=sizeof(arr)/sizeof(int);

    uniqueElement(arr,size);
    return 0;
}