//Sum of all number from 1 to N which is divisible by 3. 

#include <iostream>
using namespace std;

int main() {
	int n, sum = 0 ;
    cout<<"Enter value of n: "<<endl;
	cin >> n;
	for(int i = 1; i <= n; i++){
	    if (i%3==0){
	        sum += i ;
	    }
	}
	cout << sum ;
	return 0;
	
}