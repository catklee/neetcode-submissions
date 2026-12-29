class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> result(temperatures.size(),0);
        vector<int> unresolved;

        for (int i = 0; i < temperatures.size(); i ++){
            while (!unresolved.empty() && temperatures[i] > temperatures[unresolved.back()]){
                int j = unresolved.back();
                result[j] = i - j;
                unresolved.pop_back();
            }
            unresolved.push_back(i);
        }
        return result;
    }
};
