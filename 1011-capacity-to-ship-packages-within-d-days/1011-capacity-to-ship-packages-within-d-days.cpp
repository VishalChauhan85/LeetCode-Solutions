class Solution {
public:
    bool ask(auto& weights,int mid,int& days){
        int num=0;
        int da=1;
        for(int i:weights){
            if((num+i)>mid){
                num=0;
                da++;
            }
            num+=i;
        }

        if(da>days)return false;
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int p1=1;
        int p2=0;

        for(int i:weights){
            p2+=i;
            p1=max(p1,i);
        }

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(ask(weights,mid,days))p2=mid;
            else p1=mid+1;
        }

        return p1;
    }
};