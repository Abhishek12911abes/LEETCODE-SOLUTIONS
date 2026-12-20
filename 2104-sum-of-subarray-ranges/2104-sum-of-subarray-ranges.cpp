
class Solution {
public:
    long long SumofAllSubArrayMax(vector<int>& nums, int n) {
        vector<int> nsl(n), nsr(n);
        stack<int> st;

        // Previous Greater Element
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            nsl[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        stack<int> st2;

        // Next Greater Element
        for(int i = n-1; i >= 0; i--) {
            while(!st2.empty() && nums[st2.top()] < nums[i]) {
                st2.pop();
            }

            nsr[i] = st2.empty() ? n : st2.top();
            st2.push(i);
        }

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            long long ls = i - nsl[i];
            long long rs = nsr[i] - i;

            sum += 1LL * nums[i] * ls * rs;
        }

        return sum;
    }

    long long SumofAllSubArrayMin(vector<int>& nums, int n) {
        vector<int> nsl(n), nsr(n);
        stack<int> st;

        // Previous Smaller Element
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            nsl[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        stack<int> st2;

        // Next Smaller Element
        for(int i = n-1; i >= 0; i--) {
            while(!st2.empty() && nums[st2.top()] > nums[i]) {
                st2.pop();
            }

            nsr[i] = st2.empty() ? n : st2.top();
            st2.push(i);
        }

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            long long ls = i - nsl[i];
            long long rs = nsr[i] - i;

            sum += 1LL * nums[i] * ls * rs;
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        return SumofAllSubArrayMax(nums, n)
             - SumofAllSubArrayMin(nums, n);
    }
};
