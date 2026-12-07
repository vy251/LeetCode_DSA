class Solution {
public:
    int minimumBuckets(string hamsters) {
        if(hamsters.size()==1&&hamsters[0]=='H') return -1;
        else if(hamsters.size()==1) return 0;
        int n=hamsters.size();
        vector<int>vis(n,0);
        int ans=0;
        bool a=true;
        if(hamsters[0]=='H'){
            a=false;
            if(hamsters[1]=='.'){
                ans++;
                vis[1]=1;
            }
            else return -1;
        }
        if(hamsters[n-1]=='H'){
            a=false;
            if(hamsters[n-2]=='.'){
                if(vis[n-2]==0){
                  ans++;
                  vis[n-2]=1;
                }
            }
            else return -1;
        }
        for(int i=1;i<n-1;i++){
            if(hamsters[i]=='H'){
                a=false;
                if(hamsters[i-1]=='.'&&hamsters[i+1]=='.'){
                    if(vis[i-1]==1||vis[i+1]==1) continue;
                    else{
                        vis[i+1]=1;
                        ans++;
                    }
                }
                else if(hamsters[i-1]=='.'){
                     if(vis[i-1]==1) continue;
                     else{
                        vis[i-1]=1;
                        ans++;
                     }
                }
                else if(hamsters[i+1]=='.'){
                     if(vis[i+1]==1) continue;
                     else{
                       vis[i+1]=1;
                       ans++;
                     }
                }
                else return -1;
            }
        }
        if(ans==0){
            if(a==false) return -1;
            return 0;
        }
        return ans;
    }
};