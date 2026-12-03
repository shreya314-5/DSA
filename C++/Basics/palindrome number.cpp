//Leetcode 9
//Time complexity:O(log x)
//Space complexity: O(1)

class Solution {
public:
    bool isPalindrome(int x) {
       long reversed=0;
       int a=x;
       while(a>0){
        int digit=a%10;
        reversed=reversed*10+digit;
        a=a/10;
       }
       if(reversed==x){
        return true;
       }
       else{
        return false;
       }
    }
};
