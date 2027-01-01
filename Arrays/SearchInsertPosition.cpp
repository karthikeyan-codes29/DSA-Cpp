/*
Problem: Search Insert Position
Platform: LeetCode
Approach: Binary Search
Time Complexity: O(log n)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int mid=0;
        int left=0;
        int right=nums.size()-1;
        while(left<=right)
        {
            mid=(left+right)/2;
            if(nums[mid]==target)
            {
                return mid;
            }
            else if(nums[mid]<target)
            {
                left=mid+1;
            }
            else
            {
                right=mid-1;
            }
        }
        if(nums[mid]>target)
        {
            return mid;
        }
        else
        {
            return mid+1;
        }
    }
};
