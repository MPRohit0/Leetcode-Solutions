class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_map<string,int> out;

        for(auto &i: paths){
            if(!out.count(i[1])){out[i[1]] = 0;}

            out[i[0]]++;
        }

        for(auto &[a,b] : out){
            if(b == 0){
                return a;
            }
        }

        return "-1";
    }
};