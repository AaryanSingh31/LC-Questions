class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        int idx = 0;
        int mini = INT_MAX;
        long long leftSum = 0;
        for(int & x : nums) sum += x;
        for(int i = 0; i < n; i++){
            leftSum += nums[i];

            long long leftAvg = leftSum/(i+1);
            long long rightAvg = (i == n-1) ? 0 : (sum-leftSum)/(n-i-1);
            if(mini > abs(leftAvg-rightAvg)){
                mini = abs(leftAvg-rightAvg);
                idx = i;
            }
        }
        return idx;
    }
};