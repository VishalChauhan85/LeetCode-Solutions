class Solution {
public:
    bool ask(vector<int>& nums,int mid,int m){
        int count=0;
        int num=-1;
        for(int i:nums){
            if(i<=num)continue;
            count++;
            num=i+mid-1;
        }

        return count>=m;
    }
    int maxDistance(vector<int>& nums, int m) {
        sort(nums.begin(),nums.end());
        int p1=1;
        int p2=nums.back()-nums[0];

        while(p1<=p2){
            int mid=p1+(p2-p1)/2;
            if(ask(nums,mid,m))p1=mid+1;
            else p2=mid-1;
        }

        return p2;
    }
};