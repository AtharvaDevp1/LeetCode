class Solution {
public:
    int findMin(vector<int>& nums) {
             int n = nums.size();
       int left = 0 , right = n-1;
       int minelem =nums[0];
       while(left<=right){
        int mid=  (left+right)/2;minelem = min(minelem , nums[mid]); 
        if ( nums[mid] < nums[right]) {
    right = mid - 1;
} else  {
    left = mid + 1;
}

    
       }
       return minelem;
    }
};