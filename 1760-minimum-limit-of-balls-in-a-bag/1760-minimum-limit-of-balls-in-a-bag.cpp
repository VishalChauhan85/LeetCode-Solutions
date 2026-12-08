class Solution {
public:
    bool ask(vector<int>& v,int mid,int cmp){
        int count=0;
        for(int i:v){
            count+=(i-1)/mid;
        }
        if(cmp>=count)return true;
        return false;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        int n=nums.size();
        int p1=1;
        int p2=*max_element(nums.begin(),nums.end());

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(ask(nums,mid,maxOperations)){
                p2=mid;
            }else p1=mid+1;
        }

        return p2;
    }
};