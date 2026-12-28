class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        if(s.size()<=1) return false;
        st.push(s[0]);
        int i=1;
        while(i < s.size()){
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                st.push(s[i]);
            }else if((s[i] == ')' || s[i] == ']' || s[i] == '}') && !st.empty()){
                if((s[i] == ')' && st.top() == '(')
                || (s[i] == '}' && st.top() == '{')
                || (s[i] == ']' && st.top() == '[')){
                    st.pop();
                }else{
                    return false;
                }
            }else{
                return false;
            }
            i++;
        }
        if( st.empty()) return true;
        return false;
    }
};
