class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.size(),n=sub.size();
        unordered_map<char,unordered_set<char>>mp;
        for(auto i:mappings){
            mp[i[0]].insert(i[1]);
        }
        for(int i=0;i<=m-n;i++){
            bool ans=true;
            for(int j=0;j<n;j++){
                int sc=s[i+j];
                int subc=sub[j];
                if(sc!=subc&&!mp[subc].count(sc)){
                    ans=false;
                    break;
                }
            }
            if(ans) return true;
        }
        return false;
    }
};