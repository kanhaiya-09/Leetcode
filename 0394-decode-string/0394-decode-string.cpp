
class Solution {
public:
    string decodeString(string s) {
        stack<int> count;
        stack<string> stringStack;

        string currStr = "";
        int currNum =0;
        for(char c : s){
            if(isdigit(c)){
                currNum = currNum*10+(c-'0');
            }
            else if(c== '['){
                count.push(currNum);
                stringStack.push(currStr);

                currNum = 0;
                currStr = "";
            }
            else if(c == ']'){
                int k = count.top();
                count.pop();
                string prevStr =stringStack.top();
                stringStack.pop();

                string temp = "";
                for(int i=0; i<k;i++){
                    temp += currStr;
                }
                currStr= prevStr+temp;
            }
            else{
                currStr += c;
            }
        }

        return currStr;
    }
};
