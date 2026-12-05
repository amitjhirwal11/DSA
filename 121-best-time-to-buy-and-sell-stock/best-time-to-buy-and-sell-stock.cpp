class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();
        int init = prices[0];
        int ans = 0;
        for(int i=1 ; i<prices.size() ; i++){
            int money = prices[i]-init ;
            init = min(init,prices[i]);
            ans = max(ans,money);
        }
        
        return ans;
    }
};