class Solution {
public:
    int solve(vector<int>& coins, int amount) {
        // base case
        if (amount == 0)
            return 0;
        if (amount < 0)
            return 100000;
        int need = 100000;
        for (int coin : coins) {
            int mini = solve(coins, amount - coin);
            need = min(need, mini);
        }
        return need + 1;
    }

    int memo(vector<int>& coins, int amount, vector<int>& dp) {
        // base case
        if (amount == 0)
            return 0;
        if (amount < 0)
            return 100000;
        if (dp[amount] != 0)
            return dp[amount]; // recall
        int need = 100000;
        for (int coin : coins) {
            int mini = memo(coins, amount - coin, dp);
            need = min(need, mini);
        }
        return dp[amount] = need + 1; // remembering
    }

    int tabulation(vector<int>& coins, int amount, vector<int>& dp) {
        for (int i = 0; i <= amount; i++) {
            if (i == 0){
                dp[i]=0;
                continue;
            }
            int need = 100000;
            for (int coin : coins) {
                int mini = i-coin>=0 ? dp[i-coin] : 100000;
                need = min(need, mini);
            }
            dp[i] = need + 1; // remembering
        }
        return dp[amount];
    }

    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1);
        int ans = tabulation(coins, amount, dp);
        return ans >= 100000 ? -1 : ans;
    }
};