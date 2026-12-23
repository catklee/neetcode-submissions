class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        if (s.size() < 1){
            return true;
        }
        if (s.size() == 1){
            return s == t;
        }
        int sigma [26] = {0};
        int tau [26] = {0};

        for (char c : s){
            sigma[c-'a']++;
        }
        for (char c : t){
            tau[c-'a']++;
        }
        for (int i = 0; i < 26; i++){
            if (sigma[i] != tau[i]){
                return false;
            }
        }
        return true;
    }
};
