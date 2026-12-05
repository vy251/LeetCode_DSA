class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
           if(!st.empty()){
             char ch=st.top();
             char chp=ch=='a'?'z':ch-1;
             char cha=ch=='z'?'a':ch+1;
             if(s[i]==chp||s[i]==cha){
                st.pop();
             }
             else st.push(s[i]);
           }
           else st.push(s[i]);
        }
        if(st.empty()) return "";
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};