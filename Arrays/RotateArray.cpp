/*
Problem: Rotate Array
Platform: LeetCode
Approach: Reversal Algorithm
Time Complexity: O(n)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int i=0;
        int j=nums.size()-1;

        if(k>nums.size())
        {
            k=k%nums.size();
        }
        if(k==nums.size()||k==0)
            {
                return;
            }
            while(i<j)
            {

                if(i==j)
                {
                    break;
                }
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
                i++;
                j--;
            }
            i=0;
            j=k-1;
            while(i<j)
            {               
                if(i==j)
                {
                    break;
                }
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
                i++;
                j--;
            }
            i=k;
            j=nums.size()-1;
            while(i<j)
            {


                if(i==j)
                {
                    break;
                }
                int temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
                i++;
                j--;
            }

    }
};
