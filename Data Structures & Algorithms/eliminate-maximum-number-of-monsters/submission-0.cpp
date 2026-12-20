class Solution {
public:
    int eliminateMaximum(vector<int>& dist, vector<int>& speed) {
        int n = dist.size();
        vector<int> minReach(n);

        for(int i=0;i<n;i++){
            minReach[i] = ceil((double)dist[i]/speed[i]);
        }
        sort(minReach.begin(),minReach.end());
        int res = 0;
        for(int min = 0;min< n; min++){
            if(min >= minReach[min]){
                return res;
            }
            res++;
        }
        return res;

    }
};
