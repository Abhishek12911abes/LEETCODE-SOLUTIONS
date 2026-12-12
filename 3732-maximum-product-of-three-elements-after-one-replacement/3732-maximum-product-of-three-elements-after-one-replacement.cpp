class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        long long maxi=LLONG_MIN,smaxi=LLONG_MIN;
        for(int i=0;i<n;i++){
            if(nums[i]<0){
                nums[i]*=-1;
            }
            if(nums[i]>maxi){
                smaxi=maxi;
                maxi=abs(nums[i]);
            }
            else if(nums[i]>smaxi){
                smaxi=nums[i];
            }
        }
        cout<<maxi<<endl;
        cout<<smaxi<<endl;
        return 1LL*smaxi*maxi*1e5;
        
    }
};