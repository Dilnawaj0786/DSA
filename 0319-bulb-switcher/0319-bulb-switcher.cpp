class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
        // vector<bool> Toggle(n+1,true);
        // int k = 2;
        // while(k<= n){
        //     for(int i=k;i<Toggle.size();i += k){
        //         if(Toggle[i]) Toggle[i] = false;
        //         else Toggle[i] = true;
        //     }
        //     k++;
        // }
        // int ans = 0;
        // for(int i=1;i<Toggle.size();i++){
        //     if(Toggle[i]) ans++;
        // }
        // return ans;

    }
};