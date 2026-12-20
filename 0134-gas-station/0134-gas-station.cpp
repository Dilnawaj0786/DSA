class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int fuel =0, minFuel =0;
        int minIdx = 0;
        for(int i=0;i<gas.size();i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < minFuel){
                minFuel = min(minFuel,fuel);
                minIdx = i+1;
            }
        }
        if(minIdx == gas.size()) minIdx = 0;
        fuel =0;
        for(int i=minIdx;i<gas.size();i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < 0) return -1;
        }
        for(int i=0;i<minIdx;i++){
            fuel += gas[i];
            fuel -= cost[i];
            if(fuel < 0) return -1;
        }
        return minIdx;
    }
};