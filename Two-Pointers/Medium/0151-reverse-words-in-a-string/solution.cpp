// 151. Reverse Words in a String
// https://leetcode.com/problems/reverse-words-in-a-string/

class Solution {
public:
    string reverseWords(string s) {
        string n="";
        stringstream ss(s);
        string word;

        stack<string> words;
        while (ss >> word) {
            words.push(word);
        }



        while (!words.empty()) {
            n+= words.top() + " ";
            words.pop();
        }

        return n.substr(0,n.length()-1);
    }
};
