/*
Problem: Perfect Number
Platform: LeetCode
Approach: Brute Force
Time Complexity: O(n)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum=0;
        for(int i=1;i<=num/2;i++)
        {
            if(num%i==0)
            {
                sum+=i;
            }
        }
        if(sum==num)
        {
            return true;
        }
        else{
            return false;
        }
    }
};
