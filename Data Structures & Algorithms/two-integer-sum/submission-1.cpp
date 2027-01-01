/*
PATTERN: Two-Pass Hash Map

nums[i]          -> What number is at this index?
hash[number]     -> What index is this number at? (if present)
hash.count(num)  -> Does this number exist? (1 = yes, 0 = no)

First loop: Store information.
Second loop: Use that information to find the answer.

Formula: current number + missing number = target
         missing number = target - current number

Time Complexity: O(n) average
Space Complexity: O(n)
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        //creates a hash map with integer key and integer value
       unordered_map<int, int> hash;

       for(int i = 0; i < nums.size(); i++){
        hash[nums[i]] = i;
       }
        //helps find two numbers that add to target by subtracting
       for(int i = 0; i < nums.size(); i++){
        int diff = target - nums[i]; //finds index value that helps add to target
        if(hash.count(diff) == 1 && hash[diff] != i){
            return {i, hash[diff]};
        }
       }






        return {};
    }
};

