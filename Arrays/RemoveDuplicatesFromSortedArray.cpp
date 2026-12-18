/*
Problem: Remove Duplicates from Sorted Array
Platform: LeetCode
Approach: Hash Map and Two Pointers
Time Complexity: O(n) average
Space Complexity: O(n)
Status: Accepted
*/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        unordered_map<int,int>mp;
        int i=0;
        int j=0;
        while(j<nums.size())
        {
            if(j>=i)
            {
                if(mp[nums[j]]==0)
                {
                    mp[nums[j]]++;
                    nums[i]=nums[j];
                    j++;
                    i++;
                }
                else 
                {
                    j++;
                }
            }
        }
        return i;
    }
};
