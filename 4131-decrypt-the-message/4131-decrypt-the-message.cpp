class Solution {
public:
    string decryptMessage(string s) {
        int n=s.size();
        string ans="";
        string temp="";

        for(int i=0;i<n;i++){
            if(s[i]!='#')temp+=s[i];
            else {
                i++;
                string nu="";
                while(i!=n && s[i]!=' '){
                    nu+=s[i++];
                }

                int num=stoi(nu);
                for(char ch:temp){
                    ans+='a'+(ch-'a'+26-(num%26))%26;
                }

                if(i!=n)ans+=' ';
                temp="";
            }
        }

        return ans;
    }
};