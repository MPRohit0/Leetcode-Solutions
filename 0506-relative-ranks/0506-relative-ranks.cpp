class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        
        vector<int> t = score;
        sort(t.begin(), t.end(), greater<int>());

        unordered_map<int, int> h; // val -> pos;
        for(int i = 0; i < t.size(); i++){
            h[t[i]] = i + 1;
        }

        vector<string> ans(t.size());
        vector<string> spe = {"Gold Medal","Silver Medal", "Bronze Medal"};
        for(int i = 0; i < ans.size(); i++){
            int curr_pos = h[score[i]];

            if(curr_pos <= 3){
                ans[i] = spe[curr_pos - 1];
            }else{
                ans[i] = to_string(curr_pos);
            }
        }

        return ans;
    }
};