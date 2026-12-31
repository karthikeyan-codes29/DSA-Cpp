/*
Problem: Third Maximum Number
Platform: LeetCode
Approach: Three Variables
Time Complexity: O(n)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long max1=LONG_MIN;
        long max2=LONG_MIN;
        long max3=LONG_MIN;
        long temp=0;
        long temp2=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>max1)
            {
                temp=max1;
                max1=nums[i];
                temp2=max2;
                max2=temp;
                max3=temp2;
            }
            else if(nums[i]>max2 && nums[i]<max1)
            {
                temp=max2;
                max2=nums[i];
                max3=temp;
            }
            else if(nums[i]>max3 && nums[i]<max2)
            {
                max3=nums[i];
            }
        }
        if(max3!=LONG_MIN)
        {
            return int(max3);
        }
        else if(max3==LONG_MIN)
        {
            return int(max1);
        }
        else 
        {
            return 0;
        }
    }
};
