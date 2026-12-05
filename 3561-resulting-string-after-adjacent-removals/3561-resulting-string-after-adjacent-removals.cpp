class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c:s){
            if(st.empty()){
                st.push(c);
                continue;
            }
            if(c == 'z' && st.top() == 'a'){
                st.pop();
                continue;
            }
            if(c == 'a' && st.top() == 'z'){
                st.pop();
                continue;
            }    
            if(abs(int(st.top()) - int(c)) == 1){
                st.pop();
                continue;
            }
            st.push(c);
        }
        string ans = "";
        while(!st.empty()){
            ans += string(1,st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
