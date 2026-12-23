class Solution {
public:
    int cache[50] = {1,1,2,3};
    int climbStairs(int n) {
        if (cache[n] == 0){
            cache[n] = climbStairs(n-1) + climbStairs(n-2);
        }
        if (cache[n] != 0){
            return cache[n];
        }
        return cache[n];
    }
};
