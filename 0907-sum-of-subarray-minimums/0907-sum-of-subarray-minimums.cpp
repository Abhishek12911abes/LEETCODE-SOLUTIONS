
class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        int n = nums.size();

        vector<int> nsl(n), nsr(n);
        stack<int> st1, st2;

        // Previous Smaller Element
        for(int i = 0; i < n; i++) {
            while(!st1.empty() && nums[st1.top()] >= nums[i]) {
                st1.pop();
            }

            nsl[i] = st1.empty() ? -1 : st1.top();
            st1.push(i);
        }

        // Next Smaller Element
        for(int i = n-1; i >= 0; i--) {
            while(!st2.empty() && nums[st2.top()] > nums[i]) {
                st2.pop();
            }

            nsr[i] = st2.empty() ? n : st2.top();
            st2.push(i);
        }

        long long sum = 0;

        int m=1e9+7;

        for(int i = 0; i < n; i++) {
            long long leftSmall = i - nsl[i];
            long long rightSmall = nsr[i] - i;

            long long prod = leftSmall * rightSmall;

            sum = (sum + (nums[i] * prod)%m)%m;
        }

        return sum;
    }
};
