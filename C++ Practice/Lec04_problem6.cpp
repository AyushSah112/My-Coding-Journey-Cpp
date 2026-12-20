/*
Butterfly Pattern
*      *
**    **
***  ***
********
********
***  ***
**    **
*      *
*/

#include <iostream>
using namespace std;

int main() {
    int n=4;
    for (int i = 0; i < n; i++){
        //Charactor (4th Quadrant)
        for (int LeftStar = 0; LeftStar < i+1; LeftStar++){
            cout<<'*';
        }
        //Spacing (4th and 1st Quadrant)
        for (int Spaces = 0; Spaces < 2*(n-i-1); Spaces++){
                cout<<' ';
        }
        //Charactor (1st Quadrant)
        for (int RightStar = 0; RightStar < i+1; RightStar++){
            cout<<'*';
        }
        // Upper half done, Now bottom half
        cout<<endl;
    }
    for (int i = 0; i < n; i++){
        //Charactor (3rd Quadrant)
        for (int LeftStar = 0; LeftStar < n-i; LeftStar++)
        {
            cout<<'*';
        }
        //Spacing (3rd and 2nd Quadrant)
        for (int Spaces = 0; Spaces < 2*i; Spaces++)
        {
            cout<<' ';
        }
        //Charactor (2nd Quadrant)
        for (int RightStar = 0; RightStar < n-i; RightStar++)
        {
            cout<<'*';
        }
        cout<<endl;
    }
    return 0;
}