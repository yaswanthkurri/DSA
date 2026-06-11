// You are given a string word. A letter c is called special if it appears both in lowercase and uppercase in word, and every lowercase occurrence of c appears before the first uppercase occurrence of c.

// Return the number of special letters in word.

 

// Example 1:

// Input: word = "aaAbcBC"

// Output: 3

// Explanation:

// The special characters are 'a', 'b', and 'c'.

// Example 2:

// Input: word = "abc"

// Output: 0

// Explanation:

// There are no special characters in word.

// Example 3:

// Input: word = "AbBCab"

// Output: 0

// Explanation:

// There are no special characters in word.

 

// Constraints:

// 1 <= word.length <= 2 * 105
// word consists of only lowercase and uppercase English letters.
class Solution {
public:
    int numberOfSpecialChars(string word) {
        map<char,int>mpp;
        for(int i=0;i<word.size();i++){
           int ch=(int)word[i];
           if(ch>=65&&ch<=90){
            if(mpp.find(word[i])==mpp.end()){
mpp[word[i]]=i;
            }
           }
           else if(ch>=97&&ch<=122){
            mpp[word[i]]=i;
           }
        }
        int ct=0;
        for(auto itr:mpp){
            int ch=(int)itr.first;
            if(ch>=65&&ch<=90){
             char c=(char)(ch+32);
if(mpp.find(c)!=mpp.end()){
    if(itr.second>mpp[c]){
        ct++;
    }
}
            }

        }
        return ct;
    }
    
};