class Solution {
public:
    int n;
    int dp[2][2][100001];
    int solve(vector<int>& nums , int buy , int limit , int idx){
        if(idx>=n || limit==0){
            return 0;
        }
        if(dp[buy][limit][idx]!=-1){
            return dp[buy][limit][idx];
        }
        int take=0,skip=0;

        if(buy){
            take+=-nums[idx]+solve(nums,0,limit,idx+1);
            skip+=solve(nums,1,limit,idx+1);
        }
        else{
            take+=nums[idx]+solve(nums,1,limit-1,idx+1);
            skip+=solve(nums,0,limit,idx+1);
        }
        return dp[buy][limit][idx]=max(take,skip);
    }
    int maxProfit(vector<int>& prices) {
        n=prices.size();
        memset(dp,-1,sizeof(dp));
        return solve(prices,1,1,0);

        
    }
};