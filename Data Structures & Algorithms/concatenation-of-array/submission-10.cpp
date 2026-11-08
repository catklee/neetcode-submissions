class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> result = nums;
        result.reserve(nums.size()*2);
        for (int i = 0; i < nums.size(); i++){
            result.push_back(nums.at(i));
        }
        return result;
    }
};