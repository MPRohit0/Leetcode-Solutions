class Solution {
public:
    string toGoatLatin(string sentence) {
        int n = sentence.size();
        int wordidx = 1;
        int l = 0;

        unordered_set<char> vow= {'a','e','i','o','u', 'A', 'E', 'I', 'O', 'U'};

        string ans = "";

        for(int r = 0; r < n; r++){
            if((r == n-1) || (sentence[r+1] == ' ')){
                int a = l, b = r;
                
                if(vow.count(sentence[a])){
                    for(int i = a; i <= b; i++){
                        ans += sentence[i];
                    }
                }else{
                    for(int i = a+1; i <= b; i++){
                        ans += sentence[i];
                    }
                    ans += sentence[a];
                }

                ans += "ma";

                for(int i = 0; i< wordidx; i++){
                    ans += "a";
                }

                if((r != n-1)) ans += " ";
                l = r+2;
                wordidx++;
            }
        }

        return ans;
    }
};