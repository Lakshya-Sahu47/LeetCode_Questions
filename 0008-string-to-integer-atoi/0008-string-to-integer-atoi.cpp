class Solution {
public:
    int myAtoi(string s) {
        int first = 0;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == ' '){
                first++;
            }
            else{
                break;
            }
        }
        long long ans = 0;
        int check = 1;
        for(int i = first; i < s.size(); i++){
            if(i == first && (s[i] == '+' || s[i] == '-')){
                if(s[i] == '-'){
                    check = -1;
                }
                continue;
            }
            int digit = s[i] - '0';
            if(digit <= 9 && digit >= 0){
                if(ans > INT_MAX/10 || (ans == INT_MAX/10 && digit > 7)){
                    return check == 1 ? INT_MAX : INT_MIN;
                }
                ans = ans * 10 + digit;
            }
            else{
                return ans * check;
            }
        }
        return ans * check;
    }
};