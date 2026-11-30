class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        map<int,double> m;
        for(int i=0;i<n;i++)m[-position[i]]=(double)(target-position[i])/speed[i];
        double curr=0;
        int ans=0;
        for(auto i:m){
            if(i.second>curr){
                curr=i.second;
                ans++;
            }
        }
        return ans;
    }
};