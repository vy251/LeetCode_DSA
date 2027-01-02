class Solution {
public:
    int secondHighest(string s) {
        int max1=INT_MIN,max2=INT_MIN;
        for(int i=0;i<s.size();i++){
            if(isdigit(s[i])){
                int num=s[i]-'0';
                if(num>max1){
                    max2=max1;
                    max1=num;
                }
                else if(num<max1&&num>max2){
                    max2=num;
                }
            }
        }
        if(max2==INT_MIN) return -1;
        return max2;
    }
};