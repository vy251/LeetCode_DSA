class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            unordered_set<int>s;
            long long sum=0;
            for(int j=i;j<nums.size();j++){
                s.insert(nums[j]);
                sum+=nums[j];
                int avg=sum/(j-i+1);
                if(sum%(j-i+1)==0&&s.find(avg)==s.end()){
                    maxi=max(maxi,j-i+1);
                }
            }
        }
        return maxi==INT_MIN?0:maxi;
    }
};