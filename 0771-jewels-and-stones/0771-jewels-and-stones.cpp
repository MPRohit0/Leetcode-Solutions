class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> h(jewels.begin(), jewels.end());

        int ans = 0;
        for(char c: stones){
            if(h.count(c)){
                ans++;
            }
        }
        return ans;
    }
};