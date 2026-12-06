class Solution {
public:

    int find(int ind , vector<int>& coins , int target , vector<vector<int>> &dp ){

        int n = coins.size();

        if(target == 0){
            return 1;
        }
        if(ind == n-1){
            return (target%coins[n-1] == 0);
        }

        if(dp[ind][target] != - 1){
            return dp[ind][target];
        }

        int npick = find(ind+1,coins , target , dp);
        int pick = 0;
        if(coins[ind] <= target){
            pick = find(ind,coins,target-coins[ind] ,dp);
        }

        return dp[ind][target] = pick+npick;

    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        int target = amount;

        vector<vector<int>> dp(n+1,vector<int>(amount+1,-1));
        return find(0,coins,target,dp);

    }
};