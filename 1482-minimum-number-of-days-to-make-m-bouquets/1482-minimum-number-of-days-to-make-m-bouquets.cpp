class Solution {
public:
    bool ask(vector<int>& v,int &mid,int&m,int& k){
        int count=0;
        int ans=0;

        for(int i:v){
            if(i<=mid)count++;
            else{
                ans+=(count/k);
                count=0;
            }
        }
        ans+=(count/k);

        return ans>=m;
    }
    int minDays(vector<int>& bloom, int m, int k) {
        int n=bloom.size();

        if(((long long)m*k)>n)return -1;

        int p1=*min_element(bloom.begin(),bloom.end());
        int p2=*max_element(bloom.begin(),bloom.end());

        while(p1<p2){
            int mid=p1+(p2-p1)/2;
            if(ask(bloom,mid,m,k))p2=mid;
            else p1=mid+1;
        }

        return p2;
        
    }
};