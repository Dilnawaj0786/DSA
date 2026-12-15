class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> distinct;
        for(int ele : nums) distinct.insert(ele);
        for(int ele : nums){
            int reversed = 0;
            while(ele){
                int lastdigit = ele % 10;
                reversed *= 10;
                reversed += lastdigit;
                ele /= 10;
            }
            distinct.insert(reversed);
        }
        return distinct.size();
    }
};