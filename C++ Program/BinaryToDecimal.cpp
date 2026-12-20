#include <iostream>
using namespace std;

int binaryToDecimal(int n){
    int decimal=0 ,pow=1;
    while (n>0)
    {
        int rem;
        rem = n%10;
        decimal+=rem*pow;
        n=n/10;
        pow*=2;
    }
    return decimal;
}

int main(){
    int n=1010;
    cout<<binaryToDecimal(n)<<endl;
    return 0;
}