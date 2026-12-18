class Solution {
public:
    bool ask(int& val){
        val=abs(val);
        if(val<=1)return false;
        if(val<4)return true;
        if(val%2==0)return false;
        if(val%3==0)return false;
        for(int i=5;i*i<=val;i+=6){
            if(val%i==0)return false;
            if(val%(i+2)==0)return false;
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int ans=1;
        for(int i=0;i<n;i++){
            int p1=i;
            int temp=1;
            for(int j=i+1;j<n;j++){
                int num=j-p1;
                if(ask(num)){
                    temp++;
                    p1=j;
                }
            }
            ans=max(temp,ans);
        }
        return ans;
    }
};