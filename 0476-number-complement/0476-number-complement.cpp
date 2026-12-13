class Solution {
public:
    int findComplement(int num) {
        int bits = 0;
        int t= num;
        while( t > 0){
            bits++;
            t = t >> 1;
        }

        int ans = 0;
        for(int i = bits-1; i >= 0; i--){
            ans = ans << 1;
            ans = ans | !((num>>i) & 1);
        }

        return ans;
    }
};