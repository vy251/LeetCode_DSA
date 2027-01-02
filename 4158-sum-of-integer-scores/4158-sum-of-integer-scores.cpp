class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int score=0;
        for(int i=0;i<nums.size();i++){
            unordered_map<char,int>m;
            string s=to_string(nums[i]);
            for(int i=0;i<s.size();i++){
                m[s[i]]++;
            }
            for(auto i:m){
                if(i.second>1){
                    int num=i.first-'0';
                    score+=num*i.second;
                }
            }
        }
        return score;
    }
};