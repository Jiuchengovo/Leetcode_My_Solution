class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int> pos;  // Key: number, Value: index
        for(int i = 0; i < n; i++){
            int goal = target - nums[i];
            // find hash map's key(number) and return its iterator  
            auto it = pos.find(goal);
            // it->second is the index of the goal number
            if(it != pos.end()) return {i, it->second};
            else pos[nums[i]] = i; 
        }
        return {};
    }
};