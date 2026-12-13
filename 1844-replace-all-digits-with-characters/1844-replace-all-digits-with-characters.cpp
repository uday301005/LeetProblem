class Solution {
public:
  char solve(char ch , char nb){
    int num1 = nb-'0';
    int num2 = ch-'a';
    return (num1+num2)%26 +'a';
  }
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i+=2)
            s[i+1] = solve(s[i],s[i+1]);
        return s;
    }
};