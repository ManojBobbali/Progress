class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        char c;
        for(int i = 0;i < s.size();i++){
            if(i%2 == 0){
                c = s[i];
                ans+=c;
            }
            else{
                ans+=char(int(c) + (s[i] - '0'));
            }
        }
        return ans;
    }
};