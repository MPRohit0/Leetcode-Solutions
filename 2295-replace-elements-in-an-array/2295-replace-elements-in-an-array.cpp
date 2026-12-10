class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int> h;
        for(int i = operations.size() - 1; i >= 0; i--){
            int u = operations[i][0], v = operations[i][1]; 
            
            if(h.count(v)){
                h[u] = h[v];
                h.erase(v);
            }else{
                h[u] = v;
            }
        }

        for(int &i : nums){
            if(h.count(i)){
                i = h[i];
            }
        }

        return nums;
    }
};