class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        int n =arr.size();
        for(int i=0;i<n;i++){
            mpp[arr[i]]++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            if(mpp[arr[i]]==1){
                ans++;
            }
            if(ans==k) return arr[i];
        }
            
        return "";
        
    }
};