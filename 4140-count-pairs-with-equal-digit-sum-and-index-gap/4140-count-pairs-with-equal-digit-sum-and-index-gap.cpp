class Solution {
public:
    int digSum(int n) {
        int ans = 0;

        while(n > 0) {
            ans += n % 10;
            n /= 10;
        }

        return ans;
    }

    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int, int> mp;
        long long cnt = 0;

        int n = nums.size();

        for(int j = d; j < n; j++) {

            // Add the newly eligible index
            mp[digSum(nums[j-d])]++;

            // Count previous indices with same digit sum
            cnt += mp[digSum(nums[j])];
        }

        return cnt;
    }
};