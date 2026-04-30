class Solution {
public:
    bool isValid(string s) {
        stack<char>stk;
        for(int i=0;i<s.length();i++){
            
            if(s[i]=='('||s[i]=='{'||s[i]=='['){
                stk.push(s[i]);
            }
            else{
                if(stk.empty()){
                    return false;
                }

                char t = stk.top();
                stk.pop();

                if(t=='{'&&s[i]=='}'){
                    continue;
                }
                else if(t=='('&&s[i]==')'){
                    continue;
                }
                else if(t=='['&&s[i]==']'){
                    continue;
                }
                else{
                    return false;
                }
            }
        }
        if(stk.empty()){
            return true;
        }
        else{
            return false;
        }
    }
};
