class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int p1=0;
        int p2=arr.size()-k;

        while(p1<p2){
            int mid=p1+(p2-p1)/2;

            if(x-arr[mid]>arr[mid+k]-x)p1=mid+1;
            else p2=mid;
        }

        return vector<int>(arr.begin()+p1,arr.begin()+p1+k);
        
    }
};