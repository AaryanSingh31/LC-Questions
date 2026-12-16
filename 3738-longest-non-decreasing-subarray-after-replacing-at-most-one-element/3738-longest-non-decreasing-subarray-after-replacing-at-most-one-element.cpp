class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,1), right(n, 1);
        //finding long subarr len upto index i from left.
        for(int i = 1; i < n; i++){
            if(nums[i] >= nums[i-1]){
                left[i] = left[i-1]+1;
            }
        }
        //finding long subarr len upto index i from right.
        for(int i = n-2; i >= 0; i--){
            if(nums[i] <= nums[i+1]){
                right[i] = right[i+1]+1;
            }
        }
        //No replace
        int ans = 1;
        for(int i = 0; i < n; i++){
            ans = max(ans, left[i]);
        }
        //replace 1 element
        for(int i = 0; i < n; i++){
            int l = (i > 0) ? left[i-1] : 0; //finding the left subarr leng
            int r = (i < n-1) ? right[i+1] : 0; //finding the right subarr len

            ans = max(ans, 1+max(l, r)); //kisi ek element ko shift karo toh uska size +1 ho jaega so we want ki left ya right jis subarr ki len jyada ho usme +1 ho.. 
            //Merging if shift se bada ans merge se bane
            if(i > 0 && i < n-1 && nums[i-1] <= nums[i+1]){
                ans = max(ans, l + r + 1); //merge left and right subarr and +1 for ith element changement
            }
        }
        return ans;
    }
};