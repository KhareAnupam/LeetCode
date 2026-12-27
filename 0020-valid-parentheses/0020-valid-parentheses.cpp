class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        int n = s.length();
        // if(s[0]==')' || s[0]=='}' || s[0]==']' ) return false;
        bool flag = true;
        for(int i=0;i<n;i++){
            if(st.size()==0){
                if(s[i]==')' || s[i]=='}' || s[i]==']' ) return false;
            }
            if(s[i]==')'){
                if(st.top()=='(') st.pop();
                else{
                    flag = false;
                    break;
                }
            }
            else if(s[i]=='}'){
                if(st.top()=='{') st.pop();
                else{
                    flag = false;
                    break;
                }
            }
            else if(s[i]==']'){
                if(st.top()=='[') st.pop();
                else{
                    flag = false;
                    break;
                }
            }
            else st.push(s[i]);
        }
        if(flag==false) return false;
        if(st.size()!=0) return false;
        else return true;
    }
};