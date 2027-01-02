class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int maxi=-1,smaxi=-1;

        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                int digit=s[i]-'0';
                if(digit>maxi){
                    smaxi=maxi;
                    maxi=digit;
                }
                else if(digit>smaxi && digit<maxi){
                    smaxi=digit;
                }
            }
        }
        return smaxi==-1?-1:smaxi;
    }
};