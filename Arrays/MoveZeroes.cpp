/*
Problem: Move Zeroes
Platform: LeetCode
Approach: Two Pointers
Time Complexity: O(n)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0;
        int j=0;
        while(i<nums.size())
        {
            if(nums.size()==1)
            {
                break;
            }
            if(nums[i]==0)
            {
                if(nums[j]==0 && j+1<nums.size())
                {

                    j++;
                }
                else
                {
                    if(i==j)
                    {                   
                        int temp=nums[i];
                        nums[i]=nums[j];
                        nums[j]=temp;
                        i++;
                        j++;
                    }
                    else
                    {
                        int temp=nums[i];
                        nums[i]=nums[j];
                        nums[j]=temp;
                        i++;
                    }
                }
            }
            else
            {
                i++;
                j++;
            }
        }
    }
};
