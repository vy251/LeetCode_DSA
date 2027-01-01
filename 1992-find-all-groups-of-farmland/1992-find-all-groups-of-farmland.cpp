class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>&vis,vector<vector<int>>& land,vector<int>&temp){
         int dr[]={0,1};
         int dc[]={1,0};
         vis[i][j]=1;
         temp[2]=max(temp[2],i);
         temp[3]=max(temp[3],j);
         for(int k=0;k<2;k++){
            int nr=i+dr[k];
            int nc=j+dc[k];
            if(nr>=0&&nr<land.size()&&nc>=0&&nc<land[0].size()&&land[nr][nc]==1&&!vis[nr][nc]){
               dfs(nr,nc,vis,land,temp);
            }
         }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>vis(land.size(),vector<int>(land[0].size(),0));
        vector<vector<int>>ans;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1&&!vis[i][j]){
                    vector<int>temp={i,j,i,j};
                    dfs(i,j,vis,land,temp);
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};