/*
REVERSE WORDS IN STRING
Given an input string s, reverse the order of the words.
A word is defined as a sequence of non-space characters. 
The words in s will be separated by at least one space.
Return a string of the words in reverse order concatenated by a single space.
Note that s may contain leading or trailing spaces or multiple spaces between two words. 
The returned string should only have a single space separating the words. 
Do not include any extra spaces.
*/

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

/*
a = "this pen is red"
first we reverse the whole string but it will also reverse the words
a = "der si nep siht"
now we need to reverse the words by storing the reversed word in another variable
we will reverse the words one by one by stoping when we come across ' ' <whitespace>
to remove the in-between extra we create a checker which only work when word length 
is greater than zero
a = " red is pen this"
create a ans string to store the reversed word with adding single spcaes betwween word
but it also add space at the beginning too
so we return from index 1 to n1 using *.substr(startingIndex) function
a = "red is pen this"
*/

string reverseWords(string s) {
    string ans = "";
    int n = s.length();

    reverse(s.begin(), s.end());

    for(int i = 0; i < n; i++){
        string word = "";
        while(i < n && s[i] != ' '){
            word += s[i];
            i++;
        }
        reverse(word.begin(), word.end());
        if(word.length() > 0){
            ans += ' ' + word;
        }
    }
    return ans.substr(1);
}

int main (){
    string s = "  this   pen  is     red  ";
    cout << reverseWords(s) << endl;
    return 0;
}