class Solution {
public:
    int largestInteger(int num) {
        vector<int>e;
        vector<int>o;
        string s=to_string(num);
        string org=s;
        for(int i=0;i<s.size();i++){
            if((s[i]-'0')%2==0) e.push_back(s[i]-'0');
            else o.push_back(s[i]-'0');
        }
        sort(e.begin(),e.end(),greater<int>());
        sort(o.begin(),o.end(),greater<int>());
        s="";
        int j=0,k=0;
        for(int i=0;i<e.size()+o.size();i++){
            if((org[i]-'0')%2==0){
                s.push_back(e[j]+'0');
                j++;
            }
            else{
                s.push_back(o[k]+'0');
                k++;
            }
        }
        int ans=stoi(s);
        return ans;
    }
};