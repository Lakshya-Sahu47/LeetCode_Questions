class Solution {
public:
    string removeOuterParentheses(string s) {
        if(s.size() <= 2) return "";
        string ans = "";
        int count = 0;
        for(int i = 0; i < s.size(); i++){
            if (s[i] == ')')count--;
            if(count != 0)ans += s[i];
            if (s[i] == '(') count++;
        }
        return ans;
    }
};