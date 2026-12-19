class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
         string f;
         for(int i=0;i<words.size();i++){
            f+=words[i];
            if(f==s) return true;
            if(f>s) return false;
         }
         return false;
    }
};