//how to find a number is a power of 2 wiithout using loops

#include <iostream>
using namespace std;

bool checkPower(int n){
    if (n <= 0){
        return false;
    }
    return (n & (n - 1)) == 0;
}

int main() {
    int n = 16;
    if (checkPower(n)){
        cout << "It's a power of two";
    }else{
        cout << "It's not a power of two";
    }
    return 0;
}
/*how does it work
n(16) = 10000
n-1 = 01111
& = 00000
*/

//this works but i used while loop
/*
int decimalToBinary(int n){
    int binary=0, pow=1;
    while (n>0){
        int rem;
        rem=n%2;
        n=n/2;
        binary+=rem*pow;
        pow=pow*10;
    }
    return binary;
}

bool checkPower(int n){
    int binary, checker=0;
    binary=decimalToBinary(n);
    if (binary==1){
        cout<<"it's not a power of two"<<endl;
        break;
    }else{
        while (binary>0){
            int rem;
            rem=binary%10;
            checker+=rem;
            binary=binary/10;
        }
        if (checker==1){
            cout<<"it's a power of two"<<endl;
        }else{
            cout<<"it's not a power of two"<<endl;
        }
    }
}

int main(){
    int n=16;
    checkPower(n);
    return 0;
}
*/