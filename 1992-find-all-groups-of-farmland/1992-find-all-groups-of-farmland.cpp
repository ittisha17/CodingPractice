void dfs(int x,int y,int n,int m,vector<vector<bool>>&vis,vector<int>&farm,vector<vector<int>>&land,int &mx_r,int &mx_c)
{
    vis[x][y]=true;
    mx_r=max(mx_r,x);
    mx_c=max(mx_c,y);
    //as rectangualr to 2 possible direction
    vector<int>dx={0,1};
    vector<int>dy={1,0};
    for(int i=0;i<2;i++)
    {
        int nx=x+dx[i];
        int ny=y+dy[i];
        if(nx>=0 && nx<n && ny>=0 && ny<m && !vis[nx][ny] && land[nx][ny]==1)
         dfs(nx,ny,n,m,vis,farm,land,mx_r,mx_c);
    }
}

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int n=land.size();
        int m=land[0].size();
        vector<vector<bool>> vis(n,vector<bool>(m,false));
  
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(!vis[i][j] && land[i][j]==1)
                {
                    vector<int> farm={i,j};
                    int mx_r=-1;
                    int mx_c=-1;
                    dfs(i,j,n,m,vis,farm,land,mx_r,mx_c);
                    farm.push_back(mx_r);
                    farm.push_back(mx_c);
                    res.push_back(farm);
                }
                
            }
        }
        return res;
    }
};