/*
Problem: Missing Number
Platform: LeetCode
Approach: Hash Map
Time Complexity: O(n) average
Space Complexity: O(n)
Status: Accepted
*/

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unordered_map<int,int>mp;
        int temp=0;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(mp[i]==0)
            {
                return i;
            }
            temp=i;
        }
        return temp+1;
    }
};
