class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n= piles.size();

        int maxp = 0;
        for(int i=0;i<n;i++){
            maxp = max(maxp,piles[i]);
        }
        if(h==n) return maxp;
        int l = 1;
        int r = maxp;
        while(l<r){
            int mid = l + (r - l) / 2;
            long long x = timeTaken(piles,mid);
            if( x > h){
                l = mid + 1;
            }
            else{
                r = mid;
            }
        }
        return l;
    }
    long long timeTaken(vector<int> &piles,int k){
        long long res=0;
        for(int i=0;i<piles.size();i++){
            res += (piles[i] + k - 1LL) / k;
        }
        return res;
    }
};
