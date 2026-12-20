// Write a function to calculate the sum and product of all element of an ARRAY

#include <iostream>
using namespace std;

int sumArray(int array[], int size){
    int sum=0;
    for (int i = 0; i < size; i++){
        sum+=array[i];
    }
    return sum;
}

int productArray(int array[], int size){
    int product=1;
    for (int i = 0; i < size; i++){
        product*=array[i];
    }
    return product;
}

int main(){
    int Array[]={1,2,3,4,5,6,};
    int size = sizeof(Array)/sizeof(int);
    cout<<"sum: "<<sumArray(Array, size)<<endl;
    cout<<"product: "<<productArray(Array, size)<<endl;
}