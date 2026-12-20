//Check if a number is prime or not

#include <iostream>
using namespace std;

void primeNumber(int n){
    if (n<= 1){
        cout<<"Prime is not defined"<<endl;
    }else{
        bool prime=true;
        for (int i = 2; i < n; i++){
        if (n%i==0){
            prime=false;
            }
        }
        if (prime==true){
            cout<<"it's a prime number"<<endl;
        }else{
            cout<<"it's not a prime a number"<<endl;
        }
    }
}

int main(){
    int n=5;
    primeNumber(n);
    return 0;
}