class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;

        //binary search approach 
        int low=1;
        long long high=x;
        long long ans=1;
        while(high>=low){
            long long mid=(low+high)/2;
            if((mid*mid)<=x){
                ans=mid;
                low=mid+1;

            }
            else{
                high=mid-1;
            }

        }
        return ans;
        
    }
};