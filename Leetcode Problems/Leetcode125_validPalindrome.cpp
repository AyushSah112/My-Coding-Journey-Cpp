/*
VALID PALINDROME
A phrase is a palindrome if, after converting all uppercase letters into 
lowercase letters and removing all non-alphanumeric characters, 
it reads the same forward and backward. Alphanumeric characters include
letters and numbers.
Given a string s, return true if it is a palindrome, or false otherwise.
*/

#include <iostream>
#include <string>

using namespace std;

bool isPalindrome(string s);
bool isAlphaNumeric(char a);

bool isPalindrome(string s) {
    int st = 0, end = s.length() - 1;
    while(st < end){ // st <= end also valid but it will be single element so we can ignore
        if(!isAlphaNumeric(s[st])){
            st++;
            continue;
        }
        if(!isAlphaNumeric(s[end])){
            end--;
            continue;
        }
        if( tolower(s[st]) != tolower(s[end])) return false;

        st++;
        end--;
        }
        return true;
}

bool isAlphaNumeric(char a){
    if((a>='0' && a<='9')||(tolower(a)>='a' && tolower(a)<='z')) return true;

    return false;
}

int main(){
    string s = "ab@cd^d$cb)a";
    cout << isPalindrome(s) << endl;

    return 0;
}