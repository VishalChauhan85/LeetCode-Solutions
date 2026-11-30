class Solution {
public:
    int smallestDivisor(vector<int>& nums, int k) {
        int p1=1;
        int p2=*max_element(nums.begin(),nums.end());

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            long long num=0;
            for(const int& i:nums)num+=(i+mid-1)/mid;
            if(num<=k)p2=mid;
            else p1=mid+1;
        }

        return p2;
    }
};