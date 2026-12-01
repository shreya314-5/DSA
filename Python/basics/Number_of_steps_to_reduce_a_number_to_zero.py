//Leetcode 1342
//Time: O(log n) — the number is repeatedly reduced by approximately half.
//Auxiliary space: O(1) — only two variables are used.

class Solution(object):
    def numberOfSteps(self, num):
        count=0
        while(num!=0):
            if(num%2==0):
                num=num/2
                count+=1
            else:
                num=num-1
                count+=1
        return count
        
