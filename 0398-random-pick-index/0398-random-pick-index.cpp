
class Solution {
public:
    vector<int> nums;

    Solution(vector<int>& nums) {
        this->nums = nums;
    }

    int pick(int target) {
        vector<int> indices;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == target) {
                indices.push_back(i);
            }
        }

        return indices[rand() % indices.size()];
    }
};
