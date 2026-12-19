class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m=words.size();
        int n=s.size();
        string temp;
        int j=0;
        while(int(temp.length())<n && j<m){
            temp+=words[j];
            j++;
        }
        return s==temp;
        
    }
};