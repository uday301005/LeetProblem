class Solution {
public:
    int secondHighest(string s) {
        int first = -1,sec=-1;
        for(char x : s)
            if(x<='9' && x>='0'){
                int digit = x-'0';
                if(digit>first){
                    sec = first;
                    first = digit;
                }
                else if(digit>sec && digit != first)
                sec = digit;
            }
        return sec;
    }
};