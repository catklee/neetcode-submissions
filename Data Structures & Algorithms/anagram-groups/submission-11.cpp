class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int,26>, vector<string>> resultmap;
        vector<vector<string>> resultvector;
        for (int i = 0; i < strs.size(); i++){
            array<int,26> key = {0};
            for (char c: strs[i]){
                key[c - 'a']++;
            }
            resultmap[key].push_back(strs[i]);
        }
        for (auto &pair: resultmap){
            resultvector.push_back(pair.second);
        }
        return resultvector;
    }
};
