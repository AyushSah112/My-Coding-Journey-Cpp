#include <iostream>
using namespace std;

int decimalToBinary(int n){
    int binary=0, pow=1;
    while (n>0)
    {
        int rem;
        rem=n%2;
        n=n/2;
        binary+=rem*pow;
        pow=pow*10;
    }
    return binary;
}

int main(){
    int n=42;
    cout<<decimalToBinary(n)<<endl;
        return 0;
}