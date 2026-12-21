/*
Problem: Rearrange Array Elements by Sign
Platform: LeetCode
Approach: Separate Positive and Negative Arrays
Time Complexity: O(n)
Space Complexity: O(n)
Status: Accepted
*/

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int pos[nums.size()/2];
        int neg[nums.size()/2];
        int i=0;
        int p=0,n=0;
        while(i<nums.size())
        {
            if(nums[i]>=0)
            {
                pos[p]=nums[i];
                p++;
            }
            else if(nums[i]<0)
            {
                neg[n]=nums[i];
                n++;
            }
            i++;
        }
        nums[0]=pos[0];
        i=1;
        p=1;
        n=0;
        while(i<nums.size())
        {
            if(p>n)
            {
                nums[i]=neg[n];
                n++;
                i++;
            }
            else if(p==n)
            {
                nums[i]=pos[p];
                p++;
                i++;
            }
        }
        return nums;
    }
};
