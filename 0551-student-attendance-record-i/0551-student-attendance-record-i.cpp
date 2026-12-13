class Solution {
public:
    bool checkRecord(string s) {
        bool late = false;

        int a = 0;
        int l = 0;
        for(char c: s){
            if(c == 'L') l++;
            else l = 0;

            if(l == 3) late = true;

            if(c == 'A') a++;
        }

        return !late && (a < 2);
    }
};