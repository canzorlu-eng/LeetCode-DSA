// 345. Reverse Vowels of a String
// https://leetcode.com/problems/reverse-vowels-of-a-string/

class Solution {
public:
    string reverseVowels(string s) {
        unordered_set<char> us={'a','e','i','o','u','A','E','I','O','U'};
        int a=0;int b=s.length()-1;
        while(a<b){
            if(us.contains(s[a]) && us.contains(s[b])){swap(s[a],s[b]); a++; b--;}
            if(!us.contains(s[a])) a++;
            if(!us.contains(s[b])) b--;
        }
        return s; 
    }
};
