class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minSofar = prices[0];
        int res = 0;
        for(int i=1;i<prices.size();i++){
            if(prices[i] > minSofar){
                res = max(res,prices[i] - minSofar);
            }
            minSofar = min(minSofar,prices[i]);
        }
        return res;
    }
};
