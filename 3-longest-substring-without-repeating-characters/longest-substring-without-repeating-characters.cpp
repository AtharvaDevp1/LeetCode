class Solution {
public:
    int lengthOfLongestSubstring(string s) {
          if(s.size()<2) return s.size();
        int n = s.size();
        int maxlen = 0;
       // unordered_set<int> set(n);
        

        int l = 0 , r;

        for(int r=0;r<n;r++){
           int k;
           for(k = l;k<r;k++){
            if(s[k]==s[r]){
                l=k+1;
            }
           }
            maxlen = max(maxlen , r-l+1);
        }
  return maxlen;
    }
};