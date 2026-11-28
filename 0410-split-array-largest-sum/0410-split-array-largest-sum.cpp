class Solution {
public:
    bool ask(const vector<int>& nums,int& mid,int& k){
        int num=0;
        int day=1;
        for(int i:nums){
            if((num+i)>mid){
                day++;
                num=0;
            }
            num+=i;
        }

        if(day>k)return false;
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int p1=0;
        int p2=0;

        for(int i:nums){
            p1=max(p1,i);
            p2+=i;
        }

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(ask(nums,mid,k))p2=mid;
            else p1=mid+1;
        }

        return p2;    

    }
};