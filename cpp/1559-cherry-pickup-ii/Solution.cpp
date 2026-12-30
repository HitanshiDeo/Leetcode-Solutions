class Solution {
public:
    int solve(int i, int j1, int j2, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
        int rows=grid.size();
        int cols=grid[0].size();
        if(j1<0 || j1>=cols || j2<0 || j2>=cols){
            return -1e8;
        }
        if(dp[i][j1][j2]!=-1){
            return dp[i][j1][j2];
        }
        int cherries=grid[i][j1];
        if(j1!=j2){
            cherries+=grid[i][j2];
        }

        if(i==rows-1){
            return dp[i][j1][j2]=cherries;
        }
        int maxi=0;
        for(int d1=-1;d1<=1;d1++){
            for(int d2=-1;d2<=1;d2++){
                int nextj1=j1+d1;
                int nextj2=j2+d2;
                int ans=solve(i+1,nextj1,nextj2,grid,dp);
                maxi=max(ans,maxi);
            }
        }
        return dp[i][j1][j2]=cherries+maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<vector<int>>>dp(rows,vector<vector<int>>(cols,vector<int>(cols,-1)));
        return solve(0,0,cols-1,grid,dp);
    }
};