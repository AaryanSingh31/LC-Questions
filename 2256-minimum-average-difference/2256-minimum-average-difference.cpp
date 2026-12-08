class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pfx(n);
        pfx[0] = nums[0];
        if(n == 1) return 0;
        for(int i = 1; i < n; i++){
            pfx[i] = nums[i]+pfx[i-1];
        }
        long long mini = INT_MAX;
        long long sum = pfx[n-1];
        int idx = 0;
        long long avg = 0;
        for(int i = 0; i < n; i++){
            if(i == n-1){
                avg = abs(pfx[i]/(i+1));
            }
            else avg = abs((pfx[i]/(i+1)) - (sum-pfx[i])/(n-i-1));
            if(avg < mini){
                mini = avg;
                idx = i;
            }

        }
        return idx;
    }
};