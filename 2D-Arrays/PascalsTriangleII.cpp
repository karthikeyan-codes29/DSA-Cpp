/*
Problem: Pascal's Triangle II
Platform: LeetCode
Approach: Dynamic Programming (In-place)
Time Complexity: O(rowIndex²)
Space Complexity: O(rowIndex)
Status: Accepted
*/

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>ans;
        int n=0;
        while(n<=rowIndex)
        {
            ans.resize(n+1);
            for(int i=n;i>=0;i--)
            {

                if(i==0 || i==n)
                {
                    ans[i]=1;
                }
                else
                {
                    ans[i]=ans[i]+ans[i-1];
                }
            }
            n++;
        }
        return ans;
    }
};
