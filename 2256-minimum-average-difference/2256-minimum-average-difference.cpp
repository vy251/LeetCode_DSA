class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long tsum=0;
        for(int i:nums) tsum+=i;
        long long psum=0;
        long long mini=INT_MAX;
        int idx=-1;
        for(int i=0;i<n-1;i++){
           psum+=nums[i];
           long long rsum=tsum-psum;
           long long avgi=psum/(i+1);
           long long avgri=rsum/(n-i-1);
           if(mini>abs(avgi-avgri)){
              mini=abs(avgi-avgri);
              idx=i;
           }
        }
        tsum/=n;
        if(mini>tsum){
            mini=tsum;
            idx=n-1;
        }
        return idx;
    }
};