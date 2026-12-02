class Solution {
public:
    void allcomb(vector<int>& nums, vector<vector<int>>& ans, int idx) {
        if(idx == nums.size()) {
            ans.push_back(nums);
            return;
        }
        unordered_set<int> s;
        for(int i = idx; i < nums.size(); i++) {
            if(s.count(nums[i])) continue;
            s.insert(nums[i]);
            swap(nums[idx], nums[i]);
            allcomb(nums, ans, idx + 1);
            swap(nums[idx], nums[i]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        allcomb(nums, ans, 0);
        return ans;
    }
};