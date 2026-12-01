class Solution {
public:
    int find(int ind , vector<int> &nums , int prev , vector<vector<int>> &dp ){

        int n = nums.size();

        if(ind >= n ){
            return 0;
        }

        if(dp[ind][prev+1] != -1){
            return dp[ind][prev+1];
        }
        int npick = find(ind+1,nums,prev,dp);
        int pick = 0;
        if(prev == -1 || nums[ind] > nums[prev]){
            pick = 1 + find(ind+1,nums,ind,dp);
        }

        return dp[ind][prev+1] = max(pick,npick);

    }
    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        return find(0,nums,-1,dp);
        
    }
};