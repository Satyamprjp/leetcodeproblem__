class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long ms=m;
        long long ks=k;
    
        int n=bloomDay.size();
        if(n<ms*ks) return -1;
        int maxi,mini;
        for(int i=0;i<n;i++){
            maxi=max(maxi,bloomDay[i]);
            mini=min(mini,bloomDay[i]);

        }
        
        int high=maxi;
        int low=mini;
        while(high>=low){
            int count=0;
            int totaldays=0;
            int mid=(low+high)/2;
            for(int i=0;i<n;i++){
                if(bloomDay[i]<=mid){
                    count++;
                }
                else{
                    totaldays+=count/k;
                    count=0;
                }
            }
            totaldays+=count/k;

            if(totaldays>=m) high=mid-1;
            else low=mid+1;
        }
        return low;
        
    }
};