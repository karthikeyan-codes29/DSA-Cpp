/*
Problem: Find Pivot Index
Platform: LeetCode
Approach: Prefix Sum and Suffix Sum
Time Complexity: O(n)
Space Complexity: O(n)
Status: Accepted
*/

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();

        if(n==1)
        {
            return 0;
        }

        int pre[n];
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            pre[i]=sum;
        }

        sum=0;
        int suff[n];
        for(int i=n-1;i>=0;i--)
        {
            sum+=nums[i];
            suff[i]=sum;
        }

        for(int i=0;i<n;i++)
        {
            if((pre[i]-nums[i]) == (suff[i]-nums[i]))
            {
                return i;
            }
        }
        return -1;
    }
};
