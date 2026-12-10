class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m = operations.size();
        int n  =nums.size();

        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++){
            mp[nums[i]] = i;
        }
        for(auto &vec : operations){
            int oldVal = vec[0];
            int newVal = vec[1];

            int i = mp[oldVal];
            nums[i] = newVal;

            mp.erase(oldVal);
            mp[newVal] = i;
        }
        return nums;
    } 
};