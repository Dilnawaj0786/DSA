class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        // method 2
        unordered_map<int,int> map;
        for(int ele : nums){
            map[ele]++;
        }
        int sum = 0;
        // for(pair<int,int> p: map){
        //     if(p.second == 1) sum += p.first;
        // }

        for(auto p: map){ // auto ->pair<int,int>
            if(p.second == 1) sum += p.first;
        }
        return sum;

        // method 1
        // vector<int> freq(101,0);
        // for(int ele : nums){
        //     freq[ele]++;
        // }

        // int sum = 0;
        // for(int i=0;i<freq.size();i++){
        //     if(freq[i] == 1) sum += i;
        // }
        // return sum;
    }
};