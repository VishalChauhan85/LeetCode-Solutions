class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int a=nums[i];
            int ans=0;
            while(a){
                ans+=a%10;
                a/=10;
            }
            nums[i]=ans;
        }
        map<int,int> m;
        long long ans=0;
        for(int i=0;i<n;i++){
            if(i-d>=0)m[nums[i-d]]++;
            ans+=m[nums[i]];
        }
        return ans;
    }
};