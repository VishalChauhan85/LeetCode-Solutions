class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int> m;
        for(const int& i:nums)m[i]++;

        for(const auto& a:m){
            int temp=a.first;
            int num=0;
            while(temp>0){
                num*=10;
                num+=(temp%10);
                temp/=10;
            }

            if(m.find(num)==m.end())return a.first;
        }

        return -1;
    }
};