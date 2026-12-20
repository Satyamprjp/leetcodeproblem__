class Solution {
public:
    int findMin(vector<int>& nums) {
        int n =nums.size();
        int high=nums.size()-1;
        int low=0;
        int ans=INT_MAX;
        while(high>=low){
           int mid=(low+high)/2;
            if(nums[mid]>=nums[low]){
                ans=min(ans,nums[low]);
                low=mid+1;

            }
            else if(nums[mid]<=nums[high]){
                ans=min(nums[mid],ans);
                high=mid-1;
            }
        }
        return ans;
        
    }
};