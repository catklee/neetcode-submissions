class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> sigma;
        for(int i = 0; i < nums.size(); i++){
            if (sigma.contains(nums[i])){
                return {sigma[nums[i]], i};
            }
            else {
                sigma[target - nums[i]] = i;
            }
        }
        return {0,0};
    }
};
