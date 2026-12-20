//Print factorial of number N

#include <iostream>
using namespace std;

int main(){
    int n, factorial = 1;
    cout<<"Enter value of n:"<<endl;
    cin >> n;
    if (n == 1 || n == 0){
        cout << "1";
    } else{
        for (int i = 1; i <= n; i++){
            factorial *= i;
        }
        cout << factorial;
    }
    return 0;
}