//Leetcode 1672
//Time complexity:O(m * n)
//Space complexity: O(1)


class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int max=0;
        for(int i=0;i<accounts.size();++i){
            int sum=accumulate(accounts[i].begin(),accounts[i].end(),0);
            if(sum>max){
                max=sum;
            }
        }
        return max;
    }
};
