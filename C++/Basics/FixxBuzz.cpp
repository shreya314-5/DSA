//Leetcode 412
//Time: O(n) — one iteration for each number.
//Auxiliary space: O(1) excluding the output vector.
//Output space: O(n) — stores n strings.


class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> vec;
        for(int i=1;i<=n;++i){
            if(i%15==0){
                vec.push_back("FizzBuzz");
            }else if(i%3==0){
                vec.push_back("Fizz");
            }else if(i%5==0){
                vec.push_back("Buzz");
            }else{
                vec.push_back(to_string(i));
            }
        }
        return vec; 
    }
};
