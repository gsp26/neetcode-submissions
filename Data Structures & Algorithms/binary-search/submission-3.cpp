class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size()-1;
        // if(nums.size()==1){
        //     return nums[0] == target?0:-1;
        // }
        while(l <= r){
            // if(nums[l] == target) return l;
            // if(nums[r] == target)return r;
            int mid = (l+r)/2;
            if (nums[mid] == target){
                return mid;
            }else if (nums[mid] > target){
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return -1;
        
    }
};
