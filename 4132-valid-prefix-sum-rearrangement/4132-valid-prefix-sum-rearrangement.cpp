class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum==k){
                if(i==n-1)return {};
                else break;
            }
        }
        cout<<1;
        if(sum!=k)return nums;
        sort(nums.begin(),nums.end());
        if(nums[0]==nums[n-1])return {};

        sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            if(sum>k)return nums;
            if(sum==k && nums[i]!=nums[n-1]){
                swap(nums[i],nums[n-1]);
                return nums;
            }else if(sum==k)break;
        }
        
        rotate(nums.begin(),nums.begin()+1,nums.end());
        return nums;
    }
};