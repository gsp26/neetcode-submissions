class Solution {
public:
    int trap(vector<int>& heights) {
        vector<int> prefix(heights.size(),0);
        vector<int> suf(heights.size(),0);

        prefix[0] = 0;
        suf[heights.size()-1] = 0;
        int p = heights[0];
        for(int i=1;i<heights.size();i++){
            if(p > heights[i]){
                prefix[i] = p;
            }
            else{
                prefix[i] = 0;
            }
            p = max(heights[i],p);
        }
        int s = heights[heights.size()-1];
        for(int i=heights.size()-1;i>=0;i--){
            if (s > heights[i]){
                suf[i] = s;
            }
            else{
                suf[i] = 0;
            }
            s = max(heights[i],s);
        }

        int res = 0;
        for(int i=0;i<heights.size();i++){
            if( min(prefix[i],suf[i])- heights[i] > 0){
                res += min(prefix[i],suf[i])- heights[i];
            }
        }
        return res;
    }
};
