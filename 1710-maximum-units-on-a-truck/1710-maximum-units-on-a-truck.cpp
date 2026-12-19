class Solution {
public:
    static bool cmp(const vector<int> box1, const vector<int> box2){
        return (box1[1] > box2[1]);
    }
    int maximumUnits(vector<vector<int>>& boxtypes, int truckSize) {
        sort(boxtypes.begin(),boxtypes.end(),cmp);
        int load = 0;
        for(int i=0;i<boxtypes.size();i++){
            
            if(boxtypes[i][0] < truckSize){
                load += (boxtypes[i][0] * boxtypes[i][1]);
                truckSize -= (boxtypes[i][0]);
            }else{
                load += (truckSize * boxtypes[i][1]);
                break;
            }
        }
        return load;
    }
};