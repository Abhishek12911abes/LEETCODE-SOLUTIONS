class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i++){
            if(i%2==1 && (s[i]>='0' && s[i]<='9')){
                s[i]=char(((s[i-1]-'a')+s[i]-'0')+'a');
                cout<<s[i]<<endl;
            }
        }
        return s;
    }
};