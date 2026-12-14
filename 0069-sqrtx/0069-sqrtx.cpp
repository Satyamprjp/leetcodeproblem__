class Solution {
public:
    int mySqrt(int x) {
        if(x==1) return 1;
        long long ans=x/2;
    
        while(ans*ans>x){
            ans=(ans +(x/ans))/2;
    
        
        }
        
        return ans;
        
    }
};