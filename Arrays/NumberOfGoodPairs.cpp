/*
Problem: Number of Good Pairs
Platform: LeetCode
Approach: Brute Force (Nested Loops)
Time Complexity: O(n²)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                if(nums[i]==nums[j])
                {
                    count++;
                }
            }
        }
        return count;
    }
};
