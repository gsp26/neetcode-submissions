class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,bool> mp;
        for(auto i :  nums){
            if(mp.find(i) != mp.end())
                return true;
            else
                mp[i] = true;
        }
        return false;
        
    }
};