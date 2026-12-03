class Solution {
public:
    int n,m; 
    int ask(vector<vector<int>>& matrix,int mid){
        int count=0;
        int c=m-1;
        for(int i=0;i<n;i++){
            while(c>=0 && matrix[i][c]>mid)c--;
            count+=(c+1);
        }

        return count;
    }
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        n=matrix.size();
        m=matrix[0].size();
        int ans=-1;

        int p1=matrix[0][0];
        int p2=matrix[n-1][m-1];

        while(p1<=p2){
            int mid=p1+(p2-p1)/2;
            if(ask(matrix,mid)>=k){
                ans=mid;
                p2=mid-1;
            }else p1=mid+1;
        }

        return ans;
    }
};