class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int n=nums.size();

        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
           mp[nums[i]]++;
        }
        vector<int>ans;
        for(auto &it : mp){
            if(it.second%2==1){
                ans.push_back(it.first);
            }
        }
        sort(begin(ans),end(ans));
        return ans;
        
    }
};