class Solution {
public:
    int climbStairs(int n) {
        int one=1,two=1;
        int curr=0;
        if(n<=1) return 1;
        for(int i=2;i<=n;i++){
            curr=one+two;
            one=two;
            two=curr;
            }
        return two;
    }
};
