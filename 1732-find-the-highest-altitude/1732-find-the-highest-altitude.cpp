class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int sum = 0;
        vector<int> prefixsum(gain.size()+1,0);
        int k = 0;
        int highAltitude = INT_MIN;
        for(int i=1;i<=gain.size();i++){
            sum = prefixsum[i-1] +  gain[i-1];
            prefixsum[i] = sum;
        }
        cout<<"Prefix sum  is "<<endl;
        for(int ele : prefixsum){
            cout<<ele <<" ";
            highAltitude = max(highAltitude,ele);
        }
        
        return highAltitude;
    }
};