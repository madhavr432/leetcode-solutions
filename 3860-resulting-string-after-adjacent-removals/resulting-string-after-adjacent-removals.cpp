class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i =0;i<s.length();i++){
            if(st.empty()){
                st.push(s[i]);
            
            }
            else if(s[i]=='a'&&st.top()=='z'){
                st.pop();
            }
            else if(s[i]=='z'&& st.top()=='a'){
                st.pop();
            }
            else if(st.top()== s[i]-1 ||st.top()== s[i]+1){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        s="";
        while(!st.empty()){
            s+=st.top();
            st.pop();
        }
        reverse(s.begin(), s.end());
        return s;
    }
};