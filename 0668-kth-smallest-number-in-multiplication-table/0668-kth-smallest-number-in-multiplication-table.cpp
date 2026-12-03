class Solution {
public:
    int ask(int m,int n,int x){
        int count=0;
        for(int i=1;i<=m;i++){
            count+=min(x/i,n);
        }

        return count;
    }
    int findKthNumber(int m, int n, int k) {
        int p1=1;
        int p2=m*n;
        int ans=0;

        while(p1<=p2){
            int mid=p1+(p2-p1)/2;
            if(ask(m,n,mid)>=k){
                ans=mid;
                p2=mid-1;
            }else p1=mid+1;
        }

        return ans;
    }
};