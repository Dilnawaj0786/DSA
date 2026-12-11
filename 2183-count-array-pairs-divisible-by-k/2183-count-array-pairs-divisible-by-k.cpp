class Solution {
public:
    int gcd(int a,int b){
        if(a == 0){
            return b;
        }
        return gcd(b%a,a);
    }
    long long countPairs(vector<int>& nums, int k) {
        long long count =0;
        unordered_map<int,long long> map;
        for(int i=0;i<nums.size();i++){
            int ele = gcd(nums[i],k);
            for(auto pair : map){
                int key = pair.first;
                int freq = pair.second;
                int find = k/ele;
                if(key%find == 0) count += freq;
            }
            map[ele]++;
        }
        return count;
        
    }
};