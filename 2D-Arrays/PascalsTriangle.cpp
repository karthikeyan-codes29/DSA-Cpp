/*
Problem: Pascal's Triangle
Platform: LeetCode
Approach: Dynamic Programming
Time Complexity: O(n²)
Space Complexity: O(n²)
Status: Accepted
*/

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>ans;
        int n=0;
        while(n<numRows)
        {
            ans.emplace_back(n+1, 0);
            for(int i=0;i<n+1;i++)
            {
                if(i==0)
                {
                    ans[n][i]=1;
                }
                else if(i==n)
                {
                    ans[n][i]=1;
                }
                else
                {
                    ans[n][i]=ans[n-1][i-1]+ans[n-1][i];
                }
            }
            n++;
        }
        return ans;
    }
};
