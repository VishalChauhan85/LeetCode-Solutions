class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int p2=arr.size();
        int p1=0;

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(arr[mid]-1>=(mid+k))p2=mid;
            else p1=mid+1;
        }

        return p1+k;
    }
};