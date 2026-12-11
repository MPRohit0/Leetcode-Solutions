class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1);

        for(int i = 1; i<=n;i++){
            dp[i] = arr[i-1] + dp[i-1];
            for(int j = 0; j < k; j++){
                if(i - j > 0){ //i = 2, j = 1
                    
                    int el = *max_element(arr.begin() + (i-j-1), arr.begin() + (i));
                    cout << el << " ";
                    dp[i] = max(dp[i], el*(j+1)+ dp[i-j-1]);
                }
            }
            cout << "\n";
        }

        for(int i : dp){cout << i << " ";}

        return dp[n];
    }
};