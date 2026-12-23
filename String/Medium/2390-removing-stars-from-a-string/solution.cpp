// 2390. Removing Stars From a String
// https://leetcode.com/problems/removing-stars-from-a-string/

class Solution {
public:
    string removeStars(string s) {
        stack<char> st;
        for(char c:s){
            if(c=='*')st.pop();
            else st.push(c);
        }
        string str="";
        while(!st.empty()){
            str+=st.top();
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};
