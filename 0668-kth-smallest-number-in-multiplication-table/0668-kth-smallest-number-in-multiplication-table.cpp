class Solution {
public:
    int p1,p2,ans,mid,count;
    int ask(int& m,int& n,int& x){
        count=0;
        for(int i=1;i<=m;i++){
            count+=min(x/i,n);
        }

        return count;
    }
    int findKthNumber(int &m, int &n, int& k) {
        p1=1;
        p2=m*n;
        ans=0;

        while(p1<=p2){
            mid=p1+(p2-p1)/2;
            if(ask(m,n,mid)>=k){
                ans=mid;
                p2=mid-1;
            }else p1=mid+1;
        }

        return ans;
    }
};