class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        unordered_set<int> h(candyType.begin(), candyType.end());

        return min((int)h.size(), ((int)candyType.size())/2);
    }
};