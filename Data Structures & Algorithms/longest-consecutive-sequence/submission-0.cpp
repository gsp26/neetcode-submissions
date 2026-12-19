class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto i: nums){
            mp[i]++;
        }
        int res = 0;
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i]-1) == mp.end()){
                int start = nums[i];
                int next = start +1;
                while(mp.find(next) != mp.end()){
                    next++;
                }
                res = max(res, next- start);
            }
        }
        return res;
    }
};
