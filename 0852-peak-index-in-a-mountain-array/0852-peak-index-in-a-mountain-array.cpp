class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int p1=0;
        int p2=arr.size();

        while(p1<=p2){
            int mid=p1+(p2-p1)/2;
            if(arr[mid]>arr[mid+1] && arr[mid]>arr[mid-1])return mid;

            if(arr[mid]<arr[mid+1])p1=mid+1;
            else p2=mid-1;
        }

        return p2;
    }
};