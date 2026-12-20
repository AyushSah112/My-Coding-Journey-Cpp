//write a function to reverse an integer n

#include <iostream>
using namespace std;

int reverse(int n){
    int rem,pow=1,rev=0;
    while (n>0)
    {
        rem=n%10;
        n=n/10;
        rev=rev*10+rem;
    }
    return rev;
}

int main(){
    int n=12345;
    cout<<"reversed number: "<<reverse(n);
}