class Solution {
public:
    void sortColors(vector<int>& nums) {
       unordered_map<int,int> mp;
       for(auto a : nums){
        mp[a]++;
       } 
       auto it =  mp.find(0);
       int index = 0;
       if(it != mp.end()){
        for(int i=0;i<it->second;i++){
            nums[index++] = 0; 
        }
       }
       it = mp.find(1);
       if(it != mp.end()){
        for(int i=0;i<it->second;i++){
            nums[index++] = 1; 
        }
       }
       it = mp.find(2);
       if(it != mp.end()){
        for(int i=0;i<it->second;i++){
            nums[index++] = 2; 
        }
       }
    }
};