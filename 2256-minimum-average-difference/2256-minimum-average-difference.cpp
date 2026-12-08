class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long minAvg = LLONG_MAX;

        long long totalSum = accumulate(begin(nums), end(nums), 0LL);
        long long sum = 0;

        int idx = n;

        for(int i = 0; i < n; i++) {
            sum += nums[i];

            long long firstAvg = sum / (i + 1);

            totalSum -= nums[i];

            long long lastAvg = 0;

            if(i != n - 1) {
                lastAvg = totalSum / (n - i - 1);
            }

            long long avg = abs(firstAvg - lastAvg);

            if(avg < minAvg) {
                minAvg = avg;
                idx = i;
            }
        }

        return idx;
    }
};