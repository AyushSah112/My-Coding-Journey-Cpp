// function that print nth fibonacci

#include <iostream>
using namespace std;

int showFibonacci(int n){
    int a=0, b=1;
    if (n==1){
        cout<<'0';
    }else if (n==2){
        cout<<'1';
    }else{
        for (int i = 0; i < n-2; i++){
            int temp;
            temp=b;
            b=a+b;
            a=temp;
        }
        cout<<b;
    }
}

int main(){
    int n=2;
    showFibonacci(n);
    return 0;
}