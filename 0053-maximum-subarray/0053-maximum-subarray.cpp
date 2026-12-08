class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int maxSum=INT_MIN;
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i]; // -2 1 -2 4 3 5 6 1 5
            maxSum=max(maxSum,sum); // 0 1 1 4 4 5 6 6 6
            if(sum<0){
                sum=0; // 0 0
            }
        }
        return maxSum;
    }
};