class Solution {
public:
    int longestMountain(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int i = 0;

        while(i < n-1) {

            int inc = 0, dec = 0;

            // Increasing part
            while(i+1 < n && nums[i] < nums[i+1]) {
                inc++;
                i++;
            }

            // No increasing part
            if(inc == 0) {
                i++;
                continue;
            }

            // Decreasing part
            while(i+1 < n && nums[i] > nums[i+1]) {
                dec++;
                i++;
            }

            // Valid mountain
            if(dec > 0) {
                ans = max(ans, inc + dec + 1);
            }
        }

        return ans;
    }
};