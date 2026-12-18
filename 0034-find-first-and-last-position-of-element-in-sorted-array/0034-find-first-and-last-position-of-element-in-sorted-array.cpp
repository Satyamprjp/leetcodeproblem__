class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size()-1;
        int first=-1;
        int last=-1;
        int high=n;
        int low=0;
        while(high>=low){
           int mid=(low+high)/2;
            if(nums[mid]==target) {
                first=mid;
                high=mid-1;
            }
            else if(nums[mid]>target) high=mid-1;
            else low=mid+1;
        }
         if(first==-1) return {-1,-1};
        
         high=n;
         low=0;
        while(high>=low){
           int mid=(low+high)/2;
            if(nums[mid]==target){
                last=mid;
                low=mid+1;
            }
            else if(nums[mid]>target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
         return {first,last};

        
    }
};