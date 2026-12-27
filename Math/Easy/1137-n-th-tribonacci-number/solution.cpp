// 1137. N-th Tribonacci Number
// https://leetcode.com/problems/n-th-tribonacci-number/

class Solution {
public:
    int tribonacci(int n) {
        vector<int> re(38);re[0]=0;re[1]=1;re[2]=1;
        for(int i=3;i<=n;i++){
            re[i]=re[i-1]+re[i-2]+re[i-3];
        }
        return re[n];
    }
};
