class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> dp(m,vector<int>(n,0)); 
        for(int i=0;i<n;i++)
        {
            //last row
            dp[m-1][i]=grid[m-1][i]==1?1:0;
        }
        for(int i=1;i<m;i++)
        {
            //first and lkast col
            dp[i][0]=grid[i][0]==1?1:0;
            dp[i][n-1]=grid[i][n-1]==1?1:0;
        }
        

        int cnt_pyramids=0;
        for(int i=m-2;i>=0;i--)
        {
            for(int j=1;j<n-1;j++)
            {
                if(grid[i][j]==1) 
                {   
                    if(grid[i+1][j]==0)
                     dp[i][j]=1;
                    else
                     dp[i][j]=min(dp[i+1][j-1],dp[i+1][j+1])+1;
                    cnt_pyramids+=(dp[i][j]>1?dp[i][j]-1:0);
                }
            }
        }

        int cnt_inv_pyramids=0;
        vector<vector<int>> inv_dp(m,vector<int>(n,0)); 
        for(int i=0;i<n;i++)
        {
            //first row
            inv_dp[0][i]=grid[0][i]==1?1:0;
        }
        for(int i=1;i<m;i++)
        {
            //first and lkast col
            inv_dp[i][0]=grid[i][0]==1?1:0;
            inv_dp[i][n-1]=grid[i][n-1]==1?1:0;
        }

        for(int i=1;i<m;i++)
        {
            for(int j=1;j<n-1;j++)
            {
                if(grid[i][j]==1) 
                {   if(grid[i-1][j]==0)
                     inv_dp[i][j]=1;
                    else
                     inv_dp[i][j]=min(inv_dp[i-1][j-1],inv_dp[i-1][j+1])+1;
                    cnt_inv_pyramids+=(inv_dp[i][j]>1?inv_dp[i][j]-1:0);
                }
            }
        }
        return cnt_pyramids+cnt_inv_pyramids;

  }
};