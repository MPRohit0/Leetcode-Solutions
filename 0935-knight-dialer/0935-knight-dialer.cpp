class Solution {
public:
    const int MOD = (int) 1e9 + 7;

    int dp[10][10000];

    int solver(char i, int n, unordered_map<char, unordered_set<int>>& mapping){
        if(n == 0){
            return 1;
        }

        if(dp[i - '0'][n] != -1){
            return dp[i - '0'][n];
        }

        int ans = 0;
        for(char c: mapping[i]){
            ans += (solver(c, n-1, mapping))% MOD;
            ans %= MOD;
        }

        return dp[i - '0'][n] = ans;
    }

    int knightDialer(int n) {
        
        vector<vector<char>> grid = {{'1', '2', '3'}, {'4','5','6'},{'7','8','9'}, {'#', '0', '#'}};

        vector<int> v = {1,1,2,2,-1,-1,-2,-2};
        vector<int> h = {2,-2,1,-1,2,-2,1,-1};

        unordered_map<char, unordered_set<int>> mapping;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){                
                for(int k = 0; k < v.size(); k++){
                    int r = i + v[k];
                    int c = j + h[k];

                    if(r >= 0 && c >= 0 && r < grid.size() && c < grid[0].size()){
                        char curr = grid[r][c];
                        if(curr != '#'){
                            mapping[grid[i][j]].insert(curr);
                        }
                    }
                    
                }
            }
        }

        memset(dp, -1, sizeof(dp));

        int ans = 0;
        for(int i = 0; i < 10; i++){
            ans += solver('0' + i, n-1, mapping) % MOD;
            ans %= MOD;
        }

        
        return ans;
        
    }
};