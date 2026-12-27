/*
Problem: Rotate Image
Platform: LeetCode
Approach: Transpose and Reverse Each Row
Time Complexity: O(n²)
Space Complexity: O(1)
Status: Accepted
*/

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int temp=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                if(i!=j)
                {
                    temp=matrix[i][j];
                    matrix[i][j]=matrix[j][i];
                    matrix[j][i]=temp;
                }
            }
        }
        for(int i=0;i<n;i++)
        {
            int j=0;
            int k=n-1;
            while(j<=k)
            {
                temp=matrix[i][j];
                matrix[i][j]=matrix[i][k];
                matrix[i][k]=temp;
                j++;
                k--;
            }
        }

    }
};
