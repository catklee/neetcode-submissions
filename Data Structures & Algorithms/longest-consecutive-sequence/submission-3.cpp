class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() < 2){
            return nums.size();
        }
        sort(nums.begin(), nums.end());
        int max = 1;
        int streak = 1;
        for (int i = 0; i < nums.size() - 1; i++){
            if (nums[i]+1 == nums[i+1]){
            streak++;
            }
            else if (nums[i] == nums[i+1]){
                continue;
            }
            else {
                streak = 1;
            }
            if (streak > max){
                max = streak;
            }
        }
        return max;
    }
};
