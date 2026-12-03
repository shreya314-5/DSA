//Leetcode 1470
//Time Complexity: O(n)
//Space complexity: O(n)


class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> vec;
        for(int i=0;i<n;++i){
            vec.push_back(nums[i]);
            vec.push_back(nums[i+n]);
        }
        return vec;
    }
};
