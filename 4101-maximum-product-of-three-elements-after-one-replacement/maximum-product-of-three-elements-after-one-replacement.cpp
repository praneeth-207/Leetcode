class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i = 0;i < nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.rbegin(),nums.rend());
        long long pro = 1LL * nums[0] * nums[1] * 100000;
        return pro;
        
    }
};