class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        vector<int>count;
        int dis=0;
        for(int i=0;i<26;i++){
            if(freq[i]>0){
                count.push_back(freq[i]);
                dis++;
            }
        }
        if(dis<=k) return 0;
        int ans=0;
        sort(count.begin(),count.end());
        for(int i=0;i<count.size();i++){
            ans+=count[i];
            dis--;
            if(dis==k) return ans;
        }
        return 0;
    }
};