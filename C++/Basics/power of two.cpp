//Leetcode 231
//Let n be the input number.
//Time: O(log n), because we divide by 2 repeatedly.
//Auxiliary space: O(1).

class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n<=0){
            return false;
        }
        while(n%2==0){
            n=n/2;
        }
        return n==1;
    }
};

//Time complexity- O(1)
//Space complexity-O(1)

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};
