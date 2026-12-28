class Solution {
public:
    bool isValid(string s) {
        map<char,char> pp;
        pp['('] = ')';
        pp['['] = ']';
        pp['{'] = '}';
        stack<char> sstack;
        for(char c: s){
            if (!sstack.empty() && pp[sstack.top()] == c){
                sstack.pop();
            }
            else{
                sstack.push(c);
            }
        }
        return(sstack.empty());    
    }
};
