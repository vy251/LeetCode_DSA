class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        if(startFuel>=target) return 0;
        priority_queue<int>pq;
        int maxR=startFuel;
        int count=0;
        int idx=0;
        while(maxR<target){
             while(idx<stations.size()&&stations[idx][0]<=maxR){
                  pq.push(stations[idx][1]);
                  idx++;
             }
             if(pq.empty()) return -1;
             maxR+=pq.top();
             pq.pop();
             count++;
        }
        return count;
    }
};