//print prime numbers in a range of 2 and N

#include <iostream>
using namespace std;

void printPrime(int n){
    if (n<=1){
        cout<<"prime is not defined";
    }else{
        for (int i = 2; i < n+1; i++){
            bool prime=true;
            for (int j = 2; j < i; j++){
                if (i%j==0){
                    prime=false;
                    break;
                }
            }
            if (prime){
                cout<<i<<' ';
            }
        }
    }
}

int main(){
    int n=20;
    printPrime(n);
    return 0;
}