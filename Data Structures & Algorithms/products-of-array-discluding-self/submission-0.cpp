class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> res(nums.size(),0);

        vector<int> left(nums.size(),0);
        vector<int> right(nums.size(),0);

        left[0] = 1;
        right[nums.size()-1] = 1;
        int pre = nums[0];
        for(int i=1;i<nums.size();i++){
            left[i] = nums[i-1] * left[i-1];
        }
        for(int i=nums.size()-2;i>=0;i--){
            right[i] = nums[i+1]* right[i+1];
        }
        for(int i=0;i<nums.size();i++){
            res[i] = left[i]*right[i];
        }
        return res;

    }
};
