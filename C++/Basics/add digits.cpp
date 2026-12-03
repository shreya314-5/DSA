//Leetcode 258
//Time complexity:O(1)
//Space complexity:O(1)

class Solution {
public:
    int addDigits(int num) {
        return 1+(num-1)%9;
    }
};


//Time complexity:O(log n)
//Space complexity:O(1)

class Solution {
public:
    int addDigits(int num) {
        //int sum;
        while(num>9){
            int sum=0;
            while(num>0){
                int digit=num%10;
                num=num/10;
                sum+=digit;
            }
            num=sum;
        }
        return num;
    }
};
