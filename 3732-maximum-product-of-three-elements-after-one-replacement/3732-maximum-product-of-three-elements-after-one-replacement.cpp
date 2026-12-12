class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest=INT_MIN;
        long long sec_largest=INT_MIN;
        int n=nums.size();

        for(int i=0;i<n;i++){
            long long x=abs(nums[i]);
             if (x > largest) {
                sec_largest = largest;
                largest = x;
            }
            else if (x > sec_largest) {
                sec_largest = x;
            }
    

        }
        return largest*sec_largest*100000;
        
    }
};