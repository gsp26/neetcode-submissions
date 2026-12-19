class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        stack<pair<int,int>> st;
        vector<int> res(temp.size(),0);
        
        for(int i=0;i<temp.size();i++){
           int t = temp[i];
           while(!st.empty() && t> st.top().first){
            auto p = st.top();
            st.pop();
            res[p.second] = i - p.second;
           }
           st.push({t,i});
        }
        return res;
    }
};
