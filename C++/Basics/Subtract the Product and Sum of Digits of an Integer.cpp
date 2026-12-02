//Leetcode 1281
//Let d be the number of digits.
//Time:O(d), because each digit is processed once.
//Auxiliary space: O(1), because you use only two additional variables.


class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum=0;
        int prod=1;
        while(n>0){
            sum+=n%10;
            prod*=n%10;
            n=n/10;
        }
        return prod-sum;
    }
};
