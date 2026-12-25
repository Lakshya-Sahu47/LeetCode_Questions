class Solution {
public:
    string longestPalindrome(string s) {

        if(s.empty()) return "";
        string max_s = "";

        for(int i = 0; i < s.size(); i++){
            int l = i;
            int r = i;
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                l--;
                r++;
            }

            int start = l + 1;
            int len = r - l - 1;
            if(len > max_s.size()){
                max_s = s.substr(start, len);
            }

            l = i;
            r = i + 1;
            while(l >= 0 && r < s.size() && s[l] == s[r]){
                l--;
                r++;
            }

            start = l + 1;
            len = r - l - 1;
            if(len > max_s.size()){
                max_s = s.substr(start, len);
            }
        }
        return max_s;
    }
};