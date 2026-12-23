class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map <array<int, 26>, vector<string>> answer;
        vector<vector<string>> answer1; 
        for (int i = 0; i < strs.size(); i++){
            array<int, 26> thisarray = {0};
            for (char c : strs[i]){
                thisarray[c-'a']++;
            }
            answer[thisarray].push_back(strs[i]);
        }
        for (auto &pair: answer){
            answer1.push_back(pair.second);
        }
        return answer1;
    }
};
