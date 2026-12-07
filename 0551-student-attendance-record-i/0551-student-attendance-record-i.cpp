class Solution {
public:
    bool checkRecord(string s) {
        int n=s.size();
        int absent=0;
        bool consecutiveLate=false;
        for(int i=0;i<n;i++){
            if(s[i]=='A'){
                absent++;
            }
            else if(i+2<n && s[i]=='L' && s[i+1]=='L' && s[i+2]=='L'){
                consecutiveLate=true;
            }
        }
        return absent<2 && !consecutiveLate;
        
    }
};