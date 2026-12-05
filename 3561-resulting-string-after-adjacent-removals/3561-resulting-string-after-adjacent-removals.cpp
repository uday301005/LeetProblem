class Solution {
public:
  
    string resultingString(string s) {
         stack<char> st;
         for(char x: s){
            if(st.empty()) st.push(x);
            else{
                char curr = st.top();
                if(abs(curr-x)==1 or abs(curr-x)==25){
                    st.pop();
                } 
                else st.push(x);
            }
         }
         int n=st.size();
         string res;
         for(int i=n-1;i>=0;i--){
            res += st.top();
            st.pop();
         }
         reverse(begin(res),end(res));
         return res;
    }
};