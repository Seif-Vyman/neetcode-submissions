class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=0, r = 1;
        int sol = 0;
        while(r < prices.size()){
            if(prices[l] < prices[r]){
                int pr = prices[r] - prices[l];

                sol = max(sol,pr);
            }
            else
                l = r;
            r++;
        }
        return sol;
    }
};
