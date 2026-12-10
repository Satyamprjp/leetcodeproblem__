class Solution {
public:
    int firstMatchingIndex(string s) {
        int right = s.length()-1;
        int left=0;
        while(right>=left){
            if(s[left]==s[right]){
                return left;
            }
            left++;
            right--;
        }
        return -1;

        
    }
};