class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>> mp;
        
        for(int i=0;i<strs.size();i++){
            vector<int> freq(26,0);
            string str = strs[i];
            for(int j=0;j<str.size();j++){
                freq[str[j]-'a']++;
            }
            mp[freq].push_back(str);
        }
        vector<vector<string>> res;
        for(auto i : mp){
            res.push_back(i.second);
        }
        return res;
    }
};
