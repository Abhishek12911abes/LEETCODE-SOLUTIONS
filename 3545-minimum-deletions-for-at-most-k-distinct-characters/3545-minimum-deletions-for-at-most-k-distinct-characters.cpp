class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(char c : s){
            mp[c]++;
        }
        priority_queue<int>pq;
        for(auto &it : mp){
            char ch=it.first;
            int freq=it.second;
            pq.push(freq);
        }
        while(!pq.empty() && k--){
            n-=pq.top();
            pq.pop();
        }
        return n;
    }
};