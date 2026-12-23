class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> set;
        int size = 0;
        for (int i =0; i < nums.size(); i++){
            size = set.size();
            set.insert(nums[i]);
            if (size == set.size()){
                return true;
            }
        }
        return false;
    }
};