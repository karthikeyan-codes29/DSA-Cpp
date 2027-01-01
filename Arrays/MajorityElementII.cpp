/*
Problem: Majority Element II
Platform: LeetCode
Approach: Extended Boyer-Moore Voting Algorithm
Time Complexity: O(n)
Space Complexity: O(1) Auxiliary Space
Status: Needs Correction
*/

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int>elements;
        int count1=0;
        int ele1;
        int ele2;
        int count2=0;
        for(int i=0;i<nums.size();i++)
        {
            if(count1==0 && nums[i]!=ele2)
            {
                ele1=nums[i];
                count1=1;
            }
            else if(nums[i]==ele1)
            {
                count1++;
            }
            else if(count2==0 && nums[i]!=ele1)
            {
                ele2=nums[i];
                count2=1;
            }
            else if(nums[i]==ele2)
            {
                count2++;
            }
            else if(nums[i]!=ele1 && nums[i]!=ele2)
            {
                count1--;
                count2--;
            }
        }
        count1=0;
        count2=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==ele1)
            {
                count1++;
            }

            if(nums[i]==ele2)
            {
                count2++;
            }
        }
        if(count1>nums.size()/3)
        {
            elements.push_back(ele1);
        }
        if(count2>nums.size()/3)
        {
            elements.push_back(ele2);
        }
        return elements;
    }
};
