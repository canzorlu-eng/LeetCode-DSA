// 1431. Kids With the Greatest Number of Candies
// https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int mx = *max_element(candies.begin(), candies.end());
        int n=candies.size();
        vector<bool> res(n);
        for(int i=0;i<n;i++){
            if(mx-extraCandies<=candies[i])res[i]=true;
        }
        return res;
    }
};
