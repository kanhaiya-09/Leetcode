class Solution {
public:

    char shift(char s, int d){
        char c;
        c = s + d;
        return c;
    }

    string replaceDigits(string s) {
        
        for(int i=1;i<s.length();i=i+2){
            s[i] = shift(s[i-1],s[i]-'0');
        }

        return s;
    }
};