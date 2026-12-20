/*
POW(x, n)
Implement pow(x, n), which calculates x raised to the power n (i.e., x^n).
*/

#include <iostream>

using namespace std;

/* first understandthe intuition
let for now base = 3 and pow = 5
we need to find 3**5 
we turn 5 into binary number, binNum = 101
and as we find  the decimal number from binary numer by
raising the power of two from 1,2,4,8,... and multiply it by cofficient in binNum
we use the base instead of 2 and multiply instead of adding
1(3)**4 * 0(3)**2 * 1(3)**1 = (ignore the zero term) (3)**5

but what if the pow is negative, do we have the use binary number for neagative number?
no, we just reciprocate the base value 
as (x)**-n == (1/x)**n

but how do we get binary form of a number?
by dividing it by 2
eg n = 5
(5 divide by 2, qoutient = 2 remainder = 1) //1
(2 divide by 2, quotient= 1 remainder = 0) //0
(1 divide by 2, quotient= 0 remainder = 1) //1
from bottom to top binNum = 101

but here we only need to check if the remainder is 1, 
because we only work if the remander is 1
*/
double myPow(double x, int n) {
    long long binNum = n;
    if(binNum < 0){
        x = 1.0 / x;
        binNum = -binNum;
    }

    double ans = 1.0;
    while(binNum > 0){
        if(binNum % 2 == 1){
            ans *= x;
        }
        x = x*x;
        binNum = binNum/2;
    }
    return ans;
}

int main(){
    double base = 3;
    int power = 4;
    cout << myPow(base, power) << endl;

    return 0;
}