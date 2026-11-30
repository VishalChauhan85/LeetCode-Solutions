class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=speed.size();
        vector<pair<int,double>> v;
        for(int i=0;i<n;i++){
            v.push_back({position[i],((double)target-position[i])/speed[i]});
        }

        sort(v.begin(),v.end());

        double curr=0;
        int ans=0;
        for(int i=n-1;i>=0;i--){
            double num=v[i].second;
            if(num>curr){
                curr=num;
                ans++;
            }
        }

        return ans;
    }
};