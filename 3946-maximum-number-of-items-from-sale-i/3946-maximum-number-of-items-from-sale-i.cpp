class Solution {
public:
    int maxiSale(vector<vector<int>>& items,int i,int b,int mini,vector<int>&c,vector<vector<int>>&dp){
        if(i==items.size()){
            return b/mini;
        }
        if(dp[i][b]!=-1) return dp[i][b];
        int t=0;
        int s=0;
        if(items[i][1]<=b){
            t=1+c[i]+maxiSale(items,i+1,b-items[i][1],mini,c,dp);
        }
        s=maxiSale(items,i+1,b,mini,c,dp);
        return dp[i][b]=max(t,s);
    }
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int mini=INT_MAX;
        vector<vector<int>>dp(items.size()+1,vector<int>(budget+1,-1));
        vector<int>c(items.size(),0);
        for(int i=0;i<items.size();i++){
            int copy=0;
            mini=min(mini,items[i][1]);
            for(int j=0;j<items.size();j++){
                if(j==i) continue;
                if(items[j][0]%items[i][0]==0) copy++;
            }
            c[i]=copy;
        }
        return maxiSale(items,0,budget,mini,c,dp);
    }
};