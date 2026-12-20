//write a funtion to print the intersection of two array

#include <iostream>
using namespace std;

//this code give wrong output if duplicate elements exists.
void intersectionArray(int array1[], int size1,int array2[], int size2){
    for (int i = 0; i < size1; i++){
        for (int j = 0; j < size2; j++){
            if (array1[i]==array2[j]){
                cout<<array1[i]<<" ";
                break;
            }
        }
    }
}

void intersectionUnique(int array1[], int size1, int array2[], int size2) {
    for (int i = 0; i < size1; i++) {
        // Skip if this element already appeared earlier in array1
        bool alreadyPrinted = false;
        for (int k = 0; k < i; k++) {
            if (array1[k] == array1[i]) {
                alreadyPrinted = true;
                break;
            }
        }
        if (alreadyPrinted) continue;

        // Check if it exists in array2
        for (int j = 0; j < size2; j++) {
            if (array1[i] == array2[j]) {
                cout << array1[i] << " ";
                break;
            }
        }
    }
}


int main(){
    int arr1[] = {1, 2, 2, 4, 4, 4, 7};
    int arr2[] = {2, 2, 3, 4, 4, 7, 9};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    cout<<"intersectionArray: ";
    intersectionArray(arr1, size1, arr2, size2);
    cout<<endl;
    cout<<"intersectionUnique: ";
    intersectionUnique(arr1, size1, arr2, size2);

    return 0;
}