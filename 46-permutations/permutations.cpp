class Solution {
public:
    void per(vector<int>&nums, vector<int>&v, vector<vector<int>>& vec, vector<int>& fr){
        if(v.size() == nums.size()){
            vec.push_back(v);
            return;
        }
        for(int i = 0;i < nums.size();i++){
            if(fr[i] == 0){
                v.push_back(nums[i]);
                fr[i] = 1;
                per(nums,v,vec,fr);
                fr[i] = 0;
                v.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>vec;
        vector<int>v;
        int n = nums.size();
        vector<int>fr(n,0);
        per(nums,v,vec,fr);
        return vec;
    }
};