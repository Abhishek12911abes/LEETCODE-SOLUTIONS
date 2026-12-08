class Solution {
public:
    int n;
    int bs(vector<int>& arr , int low , int high , int target){
        while(low<=high){
            int mid=low+(high-low)/2;
            if(arr[mid]==target){
                return mid;
            }
            else if(arr[mid]>target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return -1;
    }
    int solve(vector<int>& nums){
        int low=0;
        int high=n-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(nums[mid]>nums[high]){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return high;
    }
    int search(vector<int>& nums, int target) {
        n=nums.size();

        int pivotIdx=solve(nums);

        int idx=bs(nums,0,pivotIdx-1,target);

        if(idx!=-1){
            return idx;
        }

        return bs(nums,pivotIdx,n-1,target);
    }
};