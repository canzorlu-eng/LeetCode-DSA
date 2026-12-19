// 345. Reverse Vowels of a String
// https://leetcode.com/problems/reverse-vowels-of-a-string/

class Solution {
public:

    bool find_vowel(char c) {
        return ((c == 'a') || c == 'A' || c == 'e' || c == 'E' || c == 'i' || c == 'I' || c == 'o' || c == 'O' || c == 'u' || c == 'U');
    }

    string reverseVowels(string s) {
        int s_len = s.length();
        int start = 0;
        int end = s_len - 1;
        while( start < end ) {
            bool is_start_vowel = find_vowel(s[start]);
            bool is_end_vowel = find_vowel(s[end]);
            if (is_start_vowel && is_end_vowel) {
                char c = s[start];
                s[start] = s[end];
                s[end] = c;
                start++;
                end--;
                continue;
            }
            
            if (!is_start_vowel)
                start++;
            
            if (!is_end_vowel)
                end--;
        }

        return s;
    }
};
