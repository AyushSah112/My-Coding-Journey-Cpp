/*
PERMUTATION IN A STRING
Given two strings s1 and s2, return true if s2 contains a permutation of s1, 
or false otherwise.
In other words, return true if one of s1's permutations is the substring of s2.

Example:
Input: s1 = "ab", s2 = "eidbaooo"
Output: true

constraint:
s1 and s2 consist of lowercase English letters.
*/

#include <iostream>

using namespace std;

bool isFreqSame(int freq1[], int Freq2[]); //prototype

/*
notice that in any permutation of s1 number of charector and the frequency of charector
remains same
so we only need to check if in the length of s1 charector contains the same frequency 
of charector in it 
*/
bool checkInclusion(string s1, string s2) {
    int freq[26] = {0}; // initialize a array with each element 0
    for(int i = 0; i < s1.length(); i++){ // stores the frequency of each charector n s1
        // for 'a'--> 0, 'b'--> 1, 'c'--> 2 [index value]
        freq[s1[i] - 'a']++;
    }
    
    int windSize = s1.length();
    for(int i = 0; i < s2.length(); i++){
        int windIdx = 0, idx = i;
        int windFreq[26] = {0};

        while(windIdx < windSize && idx < s2.length()){
            windFreq[s2[idx] - 'a']++;
            windIdx++;
            idx++;
        }
        if(isFreqSame(freq, windFreq)) return true;
    }
    return false;
}

bool isFreqSame(int freq1[], int freq2[]){
    for(int i = 0; i < 26; i++){
        if(freq1[i] != freq2[i]) return false;
    }
    return true;
}

int main(){
    string s1 = "ab", s2 = "eidbaooo";
    cout << checkInclusion(s1, s2) << endl;

    return 0;
}