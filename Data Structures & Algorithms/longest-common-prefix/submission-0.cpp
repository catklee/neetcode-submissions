class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string reference = strs[0];
        for (int i = 0; i < reference.size(); i++){
            for (int j = 1; j < strs.size(); j++){
                if (reference[i] != strs[j][i]){
                    return reference.substr(0, i);
                }
            }
        }
        return reference;
    }
};