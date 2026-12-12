class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long larg = 0, secLarg = 0;
        for(int &num : nums){
            num = abs(num);
            if(larg < num){
                secLarg = larg;
                larg = num;
            }else if(num > secLarg){
                secLarg = num;
            }
        }
        return 1LL*larg*secLarg*100'000;
    }
};