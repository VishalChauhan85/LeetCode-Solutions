class Solution {
public:
    int smallestDistancePair(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> v;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                v.push_back({abs(nums[j]-nums[i])});
            }
        }

        sort(v.begin(),v.end());
        return v[k-1];
    }
};