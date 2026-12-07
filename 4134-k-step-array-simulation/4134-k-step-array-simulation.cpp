class Solution {
public:
    vector<int> simulateArray(vector<int> nums, int k) {
        int n=nums.size();
        vector<int> ans(n);
        while(k--){
            for(int i=0;i<n;i++){
                int a=0;
                if(i!=0 && nums[i]>nums[i-1])a++;
                if(i!=n-1 && nums[i]<=nums[i+1])a--;
                ans[i]=nums[i]+a;
            }
            nums=ans;
        }

        return nums;

    }
};