class Solution {
public:
    void allcomb(vector<int>& nums, int idx, set<vector<int>>& s) {
        if(idx == nums.size()) {
            s.insert(nums);
            return;
        }
        for(int i = idx; i < nums.size(); i++) {
            swap(nums[idx], nums[i]);
            allcomb(nums, idx + 1, s);
            swap(nums[idx], nums[i]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int>> s;
        allcomb(nums, 0, s);
        vector<vector<int>> ans(s.begin(), s.end());
        return ans;
    }
};